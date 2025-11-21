/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ykoia <ykoia@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/19 15:25:22 by ykoia             #+#    #+#             */
/*   Updated: 2025/11/20 09:45:05 by ykoia            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_BONUS_H
# define GET_NEXT_LINE_BONUS_H
# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 10
# endif

# include <limits.h>
# include <stdlib.h>
# include <unistd.h>

int		ft_strlen(const char *str);
char	*ft_strchr(char *s, char c);
void	*ft_calloc(size_t count, size_t size);
char	*ft_strjoin(char const *s1, char const *s2);

char	*ft_leak(char *buffer, char *str);
char	*read_bytes(int fd, char *buffer);
char	*get_lline(char *buffer);
char	*get_leftovers(char *buffer);
char	*get_next_line(int fd);

#endif
