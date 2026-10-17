void func_006bde20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    t0 = 0;                                                     // 0x006bde20: move $t0, $zero
    if (a0 == 0) goto label_0x6bde44;                           // 0x006bde24: beqz $a0, 0x6bde44
    a2 = 0;                                                     // 0x006bde28: move $a2, $zero
    a1 = *(int32_t*)((a0) + 4);                                 // 0x006bde2c: lw $a1, 4($a0)
    v0 = 0x102;                                                 // 0x006bde30: addiu $v0, $zero, 0x102
    if (a1 == v0) goto label_0x6bde4c;                          // 0x006bde34: beq $a1, $v0, 0x6bde4c
    v0 = 2;                                                     // 0x006bde38: addiu $v0, $zero, 2
    if (a1 == v0) { v1 = *(int32_t*)(a0); goto label_0x6bde54; }  // 0x006bde3c: beql $a1, $v0, 0x6bde54
    /* (delay slot executed only when the branch above is taken) */  // 0x006bde40: lw $v1, 0($a0)
label_0x6bde44:
    return;                                                     // 0x006bde44: jr $ra
    v0 = 0;                                                     // 0x006bde48: move $v0, $zero
label_0x6bde4c:
    t0 = 1;                                                     // 0x006bde4c: addiu $t0, $zero, 1
    v1 = *(int32_t*)(a0);                                       // 0x006bde50: lw $v1, 0($a0)
label_0x6bde54:
    v0 = ((unsigned)v1 < (unsigned)9) ? 1 : 0;                  // 0x006bde54: sltiu $v0, $v1, 9
    if (v0 != 0) { v0 = *(int32_t*)((a0) + 8); goto label_0x6bde6c; }  // 0x006bde58: bnezl $v0, 0x6bde6c
    /* (delay slot executed only when the branch above is taken) */  // 0x006bde5c: lw $v0, 8($a0)
    v0 = 0xffff << 16;                                          // 0x006bde60: lui $v0, 0xffff
    return;                                                     // 0x006bde64: jr $ra
    v0 = (uint64_t)v0 >> 0x20;                                  // 0x006bde68: dsrl32 $v0, $v0, 0
label_0x6bde6c:
    if (v0 == 0) goto label_0x6bde44;                           // 0x006bde6c: beqz $v0, 0x6bde44
    /* nop */                                                   // 0x006bde70: nop 
    if (v1 == 0) goto label_0x6bdea8;                           // 0x006bde74: beqz $v1, 0x6bdea8
    a1 = 0;                                                     // 0x006bde78: move $a1, $zero
    a0 = v0;                                                    // 0x006bde7c: move $a0, $v0
    a3 = v1;                                                    // 0x006bde80: move $a3, $v1
    /* nop */                                                   // 0x006bde84: nop 
label_0x6bde88:
    v0 = a0 + a1;                                               // 0x006bde88: addu $v0, $a0, $a1
    a2 = a2 << 8;  // 64-bit                                    // 0x006bde8c: dsll $a2, $a2, 8
    v1 = *(uint8_t*)(v0);                                       // 0x006bde90: lbu $v1, 0($v0)
    a1 = a1 + 1;                                                // 0x006bde94: addiu $a1, $a1, 1
    v0 = ((unsigned)a1 < (unsigned)a3) ? 1 : 0;                 // 0x006bde98: sltu $v0, $a1, $a3
    a2 = a2 | v1;                                               // 0x006bde9c: or $a2, $a2, $v1
    if (v0 != 0) goto label_0x6bde88;                           // 0x006bdea0: bnez $v0, 0x6bde88
    /* nop */                                                   // 0x006bdea4: nop 
label_0x6bdea8:
    v0 = -a2;                                                   // 0x006bdea8: dnegu $v0, $a2
    return;                                                     // 0x006bdeac: jr $ra
    if (t0 == 0) v0 = a2;                                       // 0x006bdeb0: movz $v0, $a2, $t0
}