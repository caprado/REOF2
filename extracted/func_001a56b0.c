void func_001a56b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x001a56b0: addiu $sp, $sp, -0x60
    v1 = 1;                                                     // 0x001a56b4: addiu $v1, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x001a56b8: sd $ra, 0($sp)
    v0 = (v1 < 8) ? 1 : 0;                                      // 0x001a56bc: slti $v0, $v1, 8
    *(uint32_t*)((sp) + 0x18) = a0;                             // 0x001a56c0: sw $a0, 0x18($sp)
    *(uint64_t*)((sp) + 0x28) = a1;                             // 0x001a56c4: sd $a1, 0x28($sp)
    *(uint64_t*)((sp) + 0x30) = a2;                             // 0x001a56c8: sd $a2, 0x30($sp)
    *(uint64_t*)((sp) + 0x38) = a3;                             // 0x001a56cc: sd $a3, 0x38($sp)
    *(uint64_t*)((sp) + 0x40) = t0;                             // 0x001a56d0: sd $t0, 0x40($sp)
    *(uint64_t*)((sp) + 0x48) = t1;                             // 0x001a56d4: sd $t1, 0x48($sp)
    *(uint64_t*)((sp) + 0x50) = t2;                             // 0x001a56d8: sd $t2, 0x50($sp)
    if (v0 != 0) goto label_0x1a56ec;                           // 0x001a56dc: bnez $v0, 0x1a56ec
    *(uint64_t*)((sp) + 0x58) = t3;                             // 0x001a56e0: sd $t3, 0x58($sp)
    goto label_0x1a56f8;                                        // 0x001a56e4: b 0x1a56f8
    v1 = 0;                                                     // 0x001a56e8: move $v1, $zero
label_0x1a56ec:
    v0 = 8;                                                     // 0x001a56ec: addiu $v0, $zero, 8
    v0 = v0 - v1;                                               // 0x001a56f0: subu $v0, $v0, $v1
    v1 = v0 << 3;                                               // 0x001a56f4: sll $v1, $v0, 3
label_0x1a56f8:
    a1 = *(int32_t*)((sp) + 0x18);                              // 0x001a56f8: lw $a1, 0x18($sp)
    v0 = sp + 0x60;                                             // 0x001a56fc: addiu $v0, $sp, 0x60
    a0 = 0x2a << 16;                                            // 0x001a5700: lui $a0, 0x2a
    a2 = v0 - v1;                                               // 0x001a5704: subu $a2, $v0, $v1
    func_0010f528();  // 10f528                                 // 0x001a5708: jal 0x10f528
    a0 = 0x002a0520;  // a0 + 0x520                             // 0x001a570c: addiu $a0, $a0, 0x520
    ra = *(int64_t*)(sp);                                       // 0x001a5710: ld $ra, 0($sp)
    v0 = 1;                                                     // 0x001a5714: addiu $v0, $zero, 1
    return;                                                     // 0x001a5718: jr $ra
    sp = sp + 0x60;                                             // 0x001a571c: addiu $sp, $sp, 0x60
}