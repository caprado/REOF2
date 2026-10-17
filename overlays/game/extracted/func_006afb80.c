void func_006afb80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = *(uint8_t*)((a0) + 0xbbb);                             // 0x006afb80: lbu $v1, 0xbbb($a0)
    a2 = 2;                                                     // 0x006afb84: addiu $a2, $zero, 2
    if (v1 == a2) goto label_0x6afbfc;                          // 0x006afb88: beq $v1, $a2, 0x6afbfc
    a1 = 1;                                                     // 0x006afb8c: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x6afbec;                          // 0x006afb90: beq $v1, $a1, 0x6afbec
    /* nop */                                                   // 0x006afb94: nop 
    if (v1 == 0) goto label_0x6afba8;                           // 0x006afb98: beqz $v1, 0x6afba8
    /* nop */                                                   // 0x006afb9c: nop 
    goto label_0x6afc08;                                        // 0x006afba0: b 0x6afc08
    /* nop */                                                   // 0x006afba4: nop 
label_0x6afba8:
    v1 = *(uint8_t*)((a0) + 0x140);                             // 0x006afba8: lbu $v1, 0x140($a0)
    if (v1 != a2) goto label_0x6afbc4;                          // 0x006afbac: bne $v1, $a2, 0x6afbc4
    v1 = 4;                                                     // 0x006afbb0: addiu $v1, $zero, 4
    v1 = 4;                                                     // 0x006afbb4: addiu $v1, $zero, 4
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x006afbb8: sb $v1, 8($a0)
    goto label_0x6afc08;                                        // 0x006afbbc: b 0x6afc08
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x006afbc0: sb $zero, 9($a0)
label_0x6afbc4:
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x006afbc4: sb $v1, 8($a0)
    v1 = *(int16_t*)((a0) + 0x540);                             // 0x006afbc8: lh $v1, 0x540($a0)
    if (v1 > 0) goto label_0x6afbe0;                            // 0x006afbcc: bgtz $v1, 0x6afbe0
    /* nop */                                                   // 0x006afbd0: nop 
    v1 = 5;                                                     // 0x006afbd4: addiu $v1, $zero, 5
    goto label_0x6afc08;                                        // 0x006afbd8: b 0x6afc08
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x006afbdc: sb $v1, 9($a0)
label_0x6afbe0:
    v1 = 3;                                                     // 0x006afbe0: addiu $v1, $zero, 3
    goto label_0x6afc08;                                        // 0x006afbe4: b 0x6afc08
    *(uint8_t*)((a0) + 9) = v1;                                 // 0x006afbe8: sb $v1, 9($a0)
label_0x6afbec:
    v1 = 3;                                                     // 0x006afbec: addiu $v1, $zero, 3
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x006afbf0: sb $v1, 8($a0)
    goto label_0x6afc08;                                        // 0x006afbf4: b 0x6afc08
    *(uint8_t*)((a0) + 9) = a1;                                 // 0x006afbf8: sb $a1, 9($a0)
label_0x6afbfc:
    v1 = 3;                                                     // 0x006afbfc: addiu $v1, $zero, 3
    *(uint8_t*)((a0) + 8) = v1;                                 // 0x006afc00: sb $v1, 8($a0)
    *(uint8_t*)((a0) + 9) = a2;                                 // 0x006afc04: sb $a2, 9($a0)
label_0x6afc08:
    return;                                                     // 0x006afc08: jr $ra
}