void func_006e5218() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006e5218: addiu $sp, $sp, -0x70
    t0 = t0 ^ 2;                                                // 0x006e521c: xori $t0, $t0, 2
    *(uint64_t*)((sp) + 0x50) = s4;                             // 0x006e5220: sd $s4, 0x50($sp)
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006e5224: sd $s0, 0x10($sp)
    s4 = a0;                                                    // 0x006e5228: move $s4, $a0
    s0 = 0x800;                                                 // 0x006e522c: addiu $s0, $zero, 0x800
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x006e5230: sd $s3, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x006e5234: sd $s2, 0x30($sp)
    s3 = a1;                                                    // 0x006e5238: move $s3, $a1
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006e523c: sd $s1, 0x20($sp)
    s2 = a2;                                                    // 0x006e5240: move $s2, $a2
    if (t0 != 0) s0 = 0;                                        // 0x006e5244: movn $s0, $zero, $t0
    a0 = a3;                                                    // 0x006e5248: move $a0, $a3
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x006e524c: sd $ra, 0x60($sp)
    func_006e55a0();  // 6e55a0                                 // 0x006e5250: jal 0x6e55a0
    s1 = 0;                                                     // 0x006e5254: move $s1, $zero
    if (v0 == 0) goto label_0x6e5288;                           // 0x006e5258: beqz $v0, 0x6e5288
    a0 = v0;                                                    // 0x006e525c: move $a0, $v0
    a3 = 0xffff << 16;                                          // 0x006e5260: lui $a3, 0xffff
    a1 = s2;                                                    // 0x006e5264: move $a1, $s2
    t0 = s3;                                                    // 0x006e5268: move $t0, $s3
    t1 = s4;                                                    // 0x006e526c: move $t1, $s4
    t2 = s0;                                                    // 0x006e5270: move $t2, $s0
    a2 = sp;                                                    // 0x006e5274: move $a2, $sp
    func_006dc370();  // 6dc370                                 // 0x006e5278: jal 0x6dc370
    a3 = 0xffffffff;  // a3 | 0xffff                            // 0x006e527c: ori $a3, $a3, 0xffff
    v1 = *(int32_t*)(sp);                                       // 0x006e5280: lw $v1, 0($sp)
    if (v0 == 0) s1 = v1;                                       // 0x006e5284: movz $s1, $v1, $v0
label_0x6e5288:
    v0 = s1;                                                    // 0x006e5288: move $v0, $s1
    ra = *(int64_t*)((sp) + 0x60);                              // 0x006e528c: ld $ra, 0x60($sp)
    s4 = *(int64_t*)((sp) + 0x50);                              // 0x006e5290: ld $s4, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x006e5294: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x006e5298: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006e529c: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006e52a0: ld $s0, 0x10($sp)
    return;                                                     // 0x006e52a4: jr $ra
    sp = sp + 0x70;                                             // 0x006e52a8: addiu $sp, $sp, 0x70
}