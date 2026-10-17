void func_006c1c58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0;                                                    // 0x006c1c58: move $a2, $a0
    v0 = *(int32_t*)((a1) + 8);                                 // 0x006c1c5c: lw $v0, 8($a1)
    v1 = a2 << 3;                                               // 0x006c1c60: sll $v1, $a2, 3
    v0 = v1 + v0;                                               // 0x006c1c64: addu $v0, $v1, $v0
    a0 = *(int64_t*)(v0);                                       // 0x006c1c68: ld $a0, 0($v0)
    if (a0 != 0) goto label_0x6c1cb0;                           // 0x006c1c6c: bnez $a0, 0x6c1cb0
    v1 = a2 + 1;                                                // 0x006c1c70: addiu $v1, $a2, 1
    if (a2 <= 0) { v0 = 0; goto label_0x6c1cb4; }               // 0x006c1c74: blezl $a2, 0x6c1cb4
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1c78: move $v0, $zero
    v1 = v0;                                                    // 0x006c1c7c: move $v1, $v0
    v1 = v1 + -8;                                               // 0x006c1c80: addiu $v1, $v1, -8
    /* nop */                                                   // 0x006c1c84: nop 
label_0x6c1c88:
    v0 = *(int64_t*)(v1);                                       // 0x006c1c88: ld $v0, 0($v1)
    if (v0 != 0) goto label_0x6c1cac;                           // 0x006c1c8c: bnez $v0, 0x6c1cac
    a2 = a2 + -1;                                               // 0x006c1c90: addiu $a2, $a2, -1
    /* nop */                                                   // 0x006c1c94: nop 
    /* nop */                                                   // 0x006c1c98: nop 
    /* nop */                                                   // 0x006c1c9c: nop 
    /* nop */                                                   // 0x006c1ca0: nop 
    if (a2 > 0) { v1 = v1 + -8; goto label_0x6c1c88; }          // 0x006c1ca4: bgtzl $a2, 0x6c1c88
    /* (delay slot executed only when the branch above is taken) */  // 0x006c1ca8: addiu $v1, $v1, -8
label_0x6c1cac:
    v1 = a2 + 1;                                                // 0x006c1cac: addiu $v1, $a2, 1
label_0x6c1cb0:
    v0 = 0;                                                     // 0x006c1cb0: move $v0, $zero
label_0x6c1cb4:
    return;                                                     // 0x006c1cb4: jr $ra
    *(uint32_t*)((a1) + 4) = v1;                                // 0x006c1cb8: sw $v1, 4($a1)
}