void func_0016e808() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0016e808: addiu $sp, $sp, -0x40
    *(uint64_t*)(sp) = s0;                                      // 0x0016e80c: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x0016e810: move $s0, $a1
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0016e814: sd $s2, 0x10($sp)
    s2 = a0;                                                    // 0x0016e818: move $s2, $a0
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0016e81c: sd $s3, 0x18($sp)
    *(uint64_t*)((sp) + 0x20) = s4;                             // 0x0016e820: sd $s4, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = s5;                             // 0x0016e824: sd $s5, 0x28($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0016e828: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0016e82c: sd $ra, 0x30($sp)
    v0 = *(int32_t*)((s2) + 0x1b30);                            // 0x0016e830: lw $v0, 0x1b30($s2)
    s1 = *(int32_t*)(v0);                                       // 0x0016e834: lw $s1, 0($v0)
    func_0016e8e0();  // 16e8e0                                 // 0x0016e838: jal 0x16e8e0
    s5 = v0 + 0x8c;                                             // 0x0016e83c: addiu $s5, $v0, 0x8c
    a0 = s0;                                                    // 0x0016e840: move $a0, $s0
    a2 = 1;                                                     // 0x0016e844: addiu $a2, $zero, 1
    func_0013fca8();  // 13fca8                                 // 0x0016e848: jal 0x13fca8
    a1 = 0;                                                     // 0x0016e84c: move $a1, $zero
    a0 = s1;                                                    // 0x0016e850: move $a0, $s1
    a1 = s0;                                                    // 0x0016e854: move $a1, $s0
    func_00158df0();  // 158df0                                 // 0x0016e858: jal 0x158df0
    s4 = v0;                                                    // 0x0016e85c: move $s4, $v0
    a0 = s0;                                                    // 0x0016e860: move $a0, $s0
    a1 = 0;                                                     // 0x0016e864: move $a1, $zero
    a2 = 1;                                                     // 0x0016e868: addiu $a2, $zero, 1
    func_0013fca8();  // 13fca8                                 // 0x0016e86c: jal 0x13fca8
    s3 = v0;                                                    // 0x0016e870: move $s3, $v0
    s1 = v0 - s4;                                               // 0x0016e874: subu $s1, $v0, $s4
    a3 = 0xff00 << 16;                                          // 0x0016e878: lui $a3, 0xff00
    a0 = s2;                                                    // 0x0016e87c: move $a0, $s2
    a1 = s3;                                                    // 0x0016e880: move $a1, $s3
    a2 = s1;                                                    // 0x0016e884: move $a2, $s1
    func_0016d308();  // 16d308                                 // 0x0016e888: jal 0x16d308
    a3 = 0xff000f07;  // a3 | 0xf07                             // 0x0016e88c: ori $a3, $a3, 0xf07
    a0 = s2;                                                    // 0x0016e890: move $a0, $s2
    s0 = v0;                                                    // 0x0016e894: move $s0, $v0
    func_0016d288();  // 16d288                                 // 0x0016e898: jal 0x16d288
    a1 = s1;                                                    // 0x0016e89c: move $a1, $s1
    v0 = s0;                                                    // 0x0016e8a0: move $v0, $s0
    a0 = s2;                                                    // 0x0016e8a4: move $a0, $s2
    if (s0 != 0) goto label_0x16e8bc;                           // 0x0016e8a8: bnez $s0, 0x16e8bc
    a1 = 1;                                                     // 0x0016e8ac: addiu $a1, $zero, 1
    func_001735e8();  // 1735e8                                 // 0x0016e8b0: jal 0x1735e8
    a2 = *(int32_t*)((s5) + 0x18);                              // 0x0016e8b4: lw $a2, 0x18($s5)
    v0 = 0;                                                     // 0x0016e8b8: move $v0, $zero
label_0x16e8bc:
    s0 = *(int64_t*)(sp);                                       // 0x0016e8bc: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0016e8c0: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0016e8c4: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0016e8c8: ld $s3, 0x18($sp)
    s4 = *(int64_t*)((sp) + 0x20);                              // 0x0016e8cc: ld $s4, 0x20($sp)
    s5 = *(int64_t*)((sp) + 0x28);                              // 0x0016e8d0: ld $s5, 0x28($sp)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0016e8d4: ld $ra, 0x30($sp)
    return;                                                     // 0x0016e8d8: jr $ra
    sp = sp + 0x40;                                             // 0x0016e8dc: addiu $sp, $sp, 0x40
}