void func_006bcb90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = a1;                                                    // 0x006bcb90: move $a3, $a1
    if (a3 == 0) goto label_0x6bcbd4;                           // 0x006bcb94: beqz $a3, 0x6bcbd4
    a1 = 0;                                                     // 0x006bcb98: move $a1, $zero
    v0 = *(uint8_t*)(a0);                                       // 0x006bcb9c: lbu $v0, 0($a0)
    if (v0 != 0) goto label_0x6bcbd4;                           // 0x006bcba0: bnez $v0, 0x6bcbd4
    /* nop */                                                   // 0x006bcba4: nop 
    a1 = a1 + 1;                                                // 0x006bcba8: addiu $a1, $a1, 1
    /* nop */                                                   // 0x006bcbac: nop 
label_0x6bcbb0:
    v0 = ((unsigned)a1 < (unsigned)a3) ? 1 : 0;                 // 0x006bcbb0: sltu $v0, $a1, $a3
    if (v0 == 0) goto label_0x6bcbd4;                           // 0x006bcbb4: beqz $v0, 0x6bcbd4
    v1 = a0 + a1;                                               // 0x006bcbb8: addu $v1, $a0, $a1
    v0 = *(uint8_t*)(v1);                                       // 0x006bcbbc: lbu $v0, 0($v1)
    /* nop */                                                   // 0x006bcbc0: nop 
    /* nop */                                                   // 0x006bcbc4: nop 
    /* nop */                                                   // 0x006bcbc8: nop 
    if (v0 == 0) { a1 = a1 + 1; goto label_0x6bcbb0; }          // 0x006bcbcc: beqzl $v0, 0x6bcbb0
    /* (delay slot executed only when the branch above is taken) */  // 0x006bcbd0: addiu $a1, $a1, 1
label_0x6bcbd4:
    if (a1 == a3) goto label_0x6bcc20;                          // 0x006bcbd4: beq $a1, $a3, 0x6bcc20
    v0 = 0;                                                     // 0x006bcbd8: move $v0, $zero
    v0 = a0 + a1;                                               // 0x006bcbdc: addu $v0, $a0, $a1
    a1 = a1 + 1;                                                // 0x006bcbe0: addiu $a1, $a1, 1
    a0 = *(uint8_t*)(v0);                                       // 0x006bcbe4: lbu $a0, 0($v0)
    v1 = 0x80;                                                  // 0x006bcbe8: addiu $v1, $zero, 0x80
    v0 = a0 & v1;                                               // 0x006bcbec: and $v0, $a0, $v1
    if (v0 != 0) goto label_0x6bcc14;                           // 0x006bcbf0: bnez $v0, 0x6bcc14
    a2 = 8;                                                     // 0x006bcbf4: addiu $a2, $zero, 8
label_0x6bcbf8:
    v1 = (unsigned)v1 >> 1;                                     // 0x006bcbf8: srl $v1, $v1, 1
    v0 = a0 & v1;                                               // 0x006bcbfc: and $v0, $a0, $v1
    /* nop */                                                   // 0x006bcc00: nop 
    /* nop */                                                   // 0x006bcc04: nop 
    /* nop */                                                   // 0x006bcc08: nop 
    if (v0 == 0) goto label_0x6bcbf8;                           // 0x006bcc0c: beqz $v0, 0x6bcbf8
    a2 = a2 + -1;                                               // 0x006bcc10: addiu $a2, $a2, -1
label_0x6bcc14:
    v0 = a3 - a1;                                               // 0x006bcc14: subu $v0, $a3, $a1
    v0 = v0 << 3;                                               // 0x006bcc18: sll $v0, $v0, 3
    v0 = v0 + a2;                                               // 0x006bcc1c: addu $v0, $v0, $a2
label_0x6bcc20:
    return;                                                     // 0x006bcc20: jr $ra
}