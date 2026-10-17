void func_006b4a60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x006b4a60: addiu $sp, $sp, -0x120
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006b4a64: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006b4a68: sq $s0, 0($sp)
    goto label_0x6b4ad8;                                        // 0x006b4a6c: b 0x6b4ad8
    s0 = 0;                                                     // 0x006b4a70: move $s0, $zero
label_0x6b4a74:
    v0 = 0x49 << 16;                                            // 0x006b4a74: lui $v0, 0x49
    v0 = 0x004912a0;  // v0 + 0x12a0                            // 0x006b4a78: addiu $v0, $v0, 0x12a0
    v1 = v1 + s0;                                               // 0x006b4a7c: addu $v1, $v1, $s0
    v0 = v0 + v1;                                               // 0x006b4a80: addu $v0, $v0, $v1
    a1 = 0x75 << 16;                                            // 0x006b4a84: lui $a1, 0x75
    a2 = *(uint8_t*)((v0) + 0x66);                              // 0x006b4a88: lbu $a2, 0x66($v0)
    a0 = sp + 0x20;                                             // 0x006b4a8c: addiu $a0, $sp, 0x20
    a3 = *(uint8_t*)((v0) + 0x67);                              // 0x006b4a90: lbu $a3, 0x67($v0)
    t0 = *(uint8_t*)((v0) + 0x68);                              // 0x006b4a94: lbu $t0, 0x68($v0)
    func_0010a4d8();  // 10a4d8                                 // 0x006b4a98: jal 0x10a4d8
    a1 = 0x00754fa8;  // a1 + 0x4fa8                            // 0x006b4a9c: addiu $a1, $a1, 0x4fa8
    func_006b4b10();  // 6b4b10                                 // 0x006b4aa0: jal 0x6b4b10
    a0 = sp + 0x20;                                             // 0x006b4aa4: addiu $a0, $sp, 0x20
    if (v0 == 0) goto label_0x6b4ad4;                           // 0x006b4aa8: beqz $v0, 0x6b4ad4
    a1 = 0x75 << 16;                                            // 0x006b4aac: lui $a1, 0x75
    a2 = 0x75 << 16;                                            // 0x006b4ab0: lui $a2, 0x75
    a3 = v0;                                                    // 0x006b4ab4: move $a3, $v0
    a0 = sp + 0xa0;                                             // 0x006b4ab8: addiu $a0, $sp, 0xa0
    a1 = 0x00754fb8;  // a1 + 0x4fb8                            // 0x006b4abc: addiu $a1, $a1, 0x4fb8
    func_0010a4d8();  // 10a4d8                                 // 0x006b4ac0: jal 0x10a4d8
    a2 = 0x00754fc8;  // a2 + 0x4fc8                            // 0x006b4ac4: addiu $a2, $a2, 0x4fc8
    a0 = 0;                                                     // 0x006b4ac8: move $a0, $zero
    func_001ae3d0();  // 1ae3d0                                 // 0x006b4acc: jal 0x1ae3d0
    a1 = sp + 0xa0;                                             // 0x006b4ad0: addiu $a1, $sp, 0xa0
label_0x6b4ad4:
    s0 = s0 + 1;                                                // 0x006b4ad4: addiu $s0, $s0, 1
label_0x6b4ad8:
    at = 0x49 << 16;                                            // 0x006b4ad8: lui $at, 0x49
    v0 = g_004912db;  // Global at 0x004912db                   // 0x006b4adc: lbu $v0, 0x12db($at)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x006b4ae0: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x6b4a74;                           // 0x006b4ae4: bnez $v0, 0x6b4a74
    v1 = s0 << 1;                                               // 0x006b4ae8: sll $v1, $s0, 1
    func_001ae450();  // 1ae450                                 // 0x006b4aec: jal 0x1ae450
    a0 = 0;                                                     // 0x006b4af0: move $a0, $zero
    func_001ad8f0();  // 1ad8f0                                 // 0x006b4af4: jal 0x1ad8f0
    a0 = 0;                                                     // 0x006b4af8: move $a0, $zero
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006b4afc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006b4b00: lq $s0, 0($sp)
    return;                                                     // 0x006b4b04: jr $ra
    sp = sp + 0x120;                                            // 0x006b4b08: addiu $sp, $sp, 0x120
}