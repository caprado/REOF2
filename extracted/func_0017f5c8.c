void func_0017f5c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x0017f5c8: addiu $sp, $sp, -0x60
    *(float*)((sp) + 0x50) = FPU_F20;  // Store float           // 0x0017f5cc: swc1 $f20, 0x50($sp)
    at = 0xbf80 << 16;                                          // 0x0017f5d0: lui $at, 0xbf80
    FPU_F20 = at;  // move to FPU (bit copy)                    // 0x0017f5d4: mtc1 $at, $f20
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0017f5d8: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x0017f5dc: move $s0, $a0
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x0017f5e0: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x0017f5e4: sd $s1, 0x20($sp)
    s2 = a3;                                                    // 0x0017f5e8: move $s2, $a3
    s1 = a2;                                                    // 0x0017f5ec: move $s1, $a2
    FPU_F12 = FPU_F20;                                          // 0x0017f5f0: mov.s $f12, $f20
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0017f5f4: sd $ra, 0x40($sp)
    func_0017edb0();  // 17edb0                                 // 0x0017f5f8: jal 0x17edb0
    a0 = sp;                                                    // 0x0017f5fc: move $a0, $sp
    a0 = s0;                                                    // 0x0017f600: move $a0, $s0
    func_0017e958();  // 17e958                                 // 0x0017f604: jal 0x17e958
    a1 = sp;                                                    // 0x0017f608: move $a1, $sp
    a1 = s1;                                                    // 0x0017f60c: move $a1, $s1
    FPU_F12 = FPU_F20;                                          // 0x0017f610: mov.s $f12, $f20
    func_0017edb0();  // 17edb0                                 // 0x0017f614: jal 0x17edb0
    a0 = sp;                                                    // 0x0017f618: move $a0, $sp
    a0 = s0 + 0x10;                                             // 0x0017f61c: addiu $a0, $s0, 0x10
    func_0017e958();  // 17e958                                 // 0x0017f620: jal 0x17e958
    a1 = sp;                                                    // 0x0017f624: move $a1, $sp
    a1 = s2;                                                    // 0x0017f628: move $a1, $s2
    FPU_F12 = FPU_F20;                                          // 0x0017f62c: mov.s $f12, $f20
    func_0017edb0();  // 17edb0                                 // 0x0017f630: jal 0x17edb0
    a0 = sp;                                                    // 0x0017f634: move $a0, $sp
    a0 = s0 + 0x20;                                             // 0x0017f638: addiu $a0, $s0, 0x20
    func_0017e958();  // 17e958                                 // 0x0017f63c: jal 0x17e958
    a1 = sp;                                                    // 0x0017f640: move $a1, $sp
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0017f644: mtc1 $zero, $f0
    a0 = s0;                                                    // 0x0017f648: move $a0, $s0
    at = 0x3f80 << 16;                                          // 0x0017f64c: lui $at, 0x3f80
    FPU_F1 = at;  // move to FPU (bit copy)                     // 0x0017f650: mtc1 $at, $f1
    a1 = a0;                                                    // 0x0017f654: move $a1, $a0
    *(float*)((s0) + 0x30) = FPU_F0;  // Store float            // 0x0017f658: swc1 $f0, 0x30($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x0017f65c: swc1 $f1, 0x3c($s0)
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x0017f660: swc1 $f0, 0x38($s0)
    func_0017e9d8();  // 17e9d8                                 // 0x0017f664: jal 0x17e9d8
    *(float*)((s0) + 0x34) = FPU_F0;  // Store float            // 0x0017f668: swc1 $f0, 0x34($s0)
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0017f66c: ld $ra, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x0017f670: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x0017f674: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0017f678: ld $s0, 0x10($sp)
    FPU_F20 = *(float*)((sp) + 0x50);  // Load float            // 0x0017f67c: lwc1 $f20, 0x50($sp)
    return;                                                     // 0x0017f680: jr $ra
    sp = sp + 0x60;                                             // 0x0017f684: addiu $sp, $sp, 0x60
}