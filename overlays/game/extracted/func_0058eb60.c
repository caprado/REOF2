void func_0058eb60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0058eb60: addiu $sp, $sp, -0x10
    v1 = 0x48 << 16;                                            // 0x0058eb64: lui $v1, 0x48
    *(uint64_t*)(sp) = ra;                                      // 0x0058eb68: sd $ra, 0($sp)
    at = 0x49 << 16;                                            // 0x0058eb6c: lui $at, 0x49
    a1 = g_004912bd;  // Global at 0x004912bd                   // 0x0058eb70: lbu $a1, 0x12bd($at)
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x0058eb74: addiu $v1, $v1, -0x42d0
    v0 = 0x400 << 16;                                           // 0x0058eb78: lui $v0, 0x400
    a0 = a1 << 4;                                               // 0x0058eb7c: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x0058eb80: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x0058eb84: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x0058eb88: addu $v1, $v1, $a0
    v1 = *(int32_t*)((v1) + 0xbb8);                             // 0x0058eb8c: lw $v1, 0xbb8($v1)
    v0 = v1 & v0;                                               // 0x0058eb90: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x58ebb0;                           // 0x0058eb94: bnez $v0, 0x58ebb0
    v0 = 1;                                                     // 0x0058eb98: addiu $v0, $zero, 1
    func_0058ebd0();  // 58ebd0                                 // 0x0058eb9c: jal 0x58ebd0
    /* nop */                                                   // 0x0058eba0: nop 
    if (v0 == 0) goto label_0x58ebb8;                           // 0x0058eba4: beqz $v0, 0x58ebb8
    /* nop */                                                   // 0x0058eba8: nop 
    v0 = 1;                                                     // 0x0058ebac: addiu $v0, $zero, 1
label_0x58ebb0:
    goto label_0x58ebc0;                                        // 0x0058ebb0: b 0x58ebc0
    ra = *(int64_t*)(sp);                                       // 0x0058ebb4: ld $ra, 0($sp)
label_0x58ebb8:
    v0 = 0;                                                     // 0x0058ebb8: move $v0, $zero
    ra = *(int64_t*)(sp);                                       // 0x0058ebbc: ld $ra, 0($sp)
label_0x58ebc0:
    return;                                                     // 0x0058ebc0: jr $ra
    sp = sp + 0x10;                                             // 0x0058ebc4: addiu $sp, $sp, 0x10
}