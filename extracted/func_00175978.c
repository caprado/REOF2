void func_00175978() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = a0;                                                    // 0x00175978: move $t0, $a0
    v0 = -5;                                                    // 0x0017597c: addiu $v0, $zero, -5
    a2 = *(int32_t*)((t0) + 0x250);                             // 0x00175980: lw $a2, 0x250($t0)
    if (a2 != v0) goto label_0x175998;                          // 0x00175984: bne $a2, $v0, 0x175998
    t2 = a1;                                                    // 0x00175988: move $t2, $a1
    return;                                                     // 0x0017598c: jr $ra
    *(uint32_t*)((t0) + 0x250) = t2;                            // 0x00175990: sw $t2, 0x250($t0)
    /* nop */                                                   // 0x00175994: nop 
label_0x175998:
    a3 = t2 - a2;                                               // 0x00175998: subu $a3, $t2, $a2
    if (a3 == 0) goto label_0x175a0c;                           // 0x0017599c: beqz $a3, 0x175a0c
    a1 = 0x7fff << 16;                                          // 0x001759a0: lui $a1, 0x7fff
    v1 = *(int32_t*)((t0) + 0x258);                             // 0x001759a4: lw $v1, 0x258($t0)
    v0 = *(int32_t*)((t0) + 0x25c);                             // 0x001759a8: lw $v0, 0x25c($t0)
    a1 = 0x7fffffff;  // a1 | 0xffff                            // 0x001759ac: ori $a1, $a1, 0xffff
    a2 = (a3 < v1) ? 1 : 0;                                     // 0x001759b0: slt $a2, $a3, $v1
    t1 = *(int32_t*)((t0) + 0x254);                             // 0x001759b4: lw $t1, 0x254($t0)
    a0 = (v0 < a3) ? 1 : 0;                                     // 0x001759b8: slt $a0, $v0, $a3
    if (a2 == 0) v1 = a3;                                       // 0x001759bc: movz $v1, $a3, $a2
    if (a0 == 0) v0 = a3;                                       // 0x001759c0: movz $v0, $a3, $a0
    *(uint32_t*)((t0) + 0x250) = t2;                            // 0x001759c4: sw $t2, 0x250($t0)
    *(uint32_t*)((t0) + 0x258) = v1;                            // 0x001759c8: sw $v1, 0x258($t0)
    if (t1 == a1) goto label_0x175a08;                          // 0x001759cc: beq $t1, $a1, 0x175a08
    *(uint32_t*)((t0) + 0x25c) = v0;                            // 0x001759d0: sw $v0, 0x25c($t0)
    v0 = (a3 < t1) ? 1 : 0;                                     // 0x001759d4: slt $v0, $a3, $t1
    if (v0 == 0) { *(uint32_t*)((t0) + 0x254) = a3; goto label_0x175a0c; }  // 0x001759d8: beqzl $v0, 0x175a0c
    /* (delay slot executed only when the branch above is taken) */  // 0x001759dc: sw $a3, 0x254($t0)
    v0 = t1 - a3;                                               // 0x001759e0: subu $v0, $t1, $a3
    a0 = v0 + 7;                                                // 0x001759e4: addiu $a0, $v0, 7
    v1 = (v0 < 0) ? 1 : 0;                                      // 0x001759e8: slti $v1, $v0, 0
    if (v1 != 0) v0 = a0;                                       // 0x001759ec: movn $v0, $a0, $v1
    v0 = v0 >> 3;                                               // 0x001759f0: sra $v0, $v0, 3
    if (v0 == 0) goto label_0x175a08;                           // 0x001759f4: beqz $v0, 0x175a08
    v0 = t1 - v0;                                               // 0x001759f8: subu $v0, $t1, $v0
    return;                                                     // 0x001759fc: jr $ra
    *(uint32_t*)((t0) + 0x254) = v0;                            // 0x00175a00: sw $v0, 0x254($t0)
    /* nop */                                                   // 0x00175a04: nop 
label_0x175a08:
    *(uint32_t*)((t0) + 0x254) = a3;                            // 0x00175a08: sw $a3, 0x254($t0)
label_0x175a0c:
    return;                                                     // 0x00175a0c: jr $ra
}