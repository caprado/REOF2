void func_006f4270() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006f4270: addiu $sp, $sp, -0x40
    v0 = 0x74 << 16;                                            // 0x006f4274: lui $v0, 0x74
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006f4278: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006f427c: sd $s1, 0x10($sp)
    s2 = a0;                                                    // 0x006f4280: move $s2, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x006f4284: sd $s0, 0($sp)
    s1 = 0x00744790;  // v0 + 0x4790                            // 0x006f4288: addiu $s1, $v0, 0x4790
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006f428c: sd $ra, 0x30($sp)
    s0 = 0;                                                     // 0x006f4290: move $s0, $zero
    /* nop */                                                   // 0x006f4294: nop 
label_0x6f4298:
    a0 = s1;                                                    // 0x006f4298: move $a0, $s1
    a1 = s2;                                                    // 0x006f429c: move $a1, $s2
    func_00107a20();  // 107a20                                 // 0x006f42a0: jal 0x107a20
    a2 = 8;                                                     // 0x006f42a4: addiu $a2, $zero, 8
    if (v0 != 0) goto label_0x6f42b8;                           // 0x006f42a8: bnez $v0, 0x6f42b8
    s0 = s0 + 1;                                                // 0x006f42ac: addiu $s0, $s0, 1
    goto label_0x6f42c8;                                        // 0x006f42b0: b 0x6f42c8
    v0 = 1;                                                     // 0x006f42b4: addiu $v0, $zero, 1
label_0x6f42b8:
    v0 = (s0 < 0x10) ? 1 : 0;                                   // 0x006f42b8: slti $v0, $s0, 0x10
    if (v0 != 0) goto label_0x6f4298;                           // 0x006f42bc: bnez $v0, 0x6f4298
    s1 = s1 + 8;                                                // 0x006f42c0: addiu $s1, $s1, 8
    v0 = 0;                                                     // 0x006f42c4: move $v0, $zero
label_0x6f42c8:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f42c8: ld $ra, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006f42cc: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006f42d0: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006f42d4: ld $s0, 0($sp)
    return;                                                     // 0x006f42d8: jr $ra
    sp = sp + 0x40;                                             // 0x006f42dc: addiu $sp, $sp, 0x40
}