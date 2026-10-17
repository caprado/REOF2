void func_001658c8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x001658c8: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x40) = s0;                             // 0x001658cc: sd $s0, 0x40($sp)
    s0 = a1;                                                    // 0x001658d0: move $s0, $a1
    *(uint64_t*)((sp) + 0x48) = s1;                             // 0x001658d4: sd $s1, 0x48($sp)
    s1 = a0;                                                    // 0x001658d8: move $s1, $a0
    a0 = s0;                                                    // 0x001658dc: move $a0, $s0
    *(uint64_t*)((sp) + 0x50) = s2;                             // 0x001658e0: sd $s2, 0x50($sp)
    *(uint64_t*)((sp) + 0x58) = s3;                             // 0x001658e4: sd $s3, 0x58($sp)
    s3 = a3;                                                    // 0x001658e8: move $s3, $a3
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x001658ec: sd $ra, 0x60($sp)
    func_00131bb8();  // 131bb8                                 // 0x001658f0: jal 0x131bb8
    s2 = a2;                                                    // 0x001658f4: move $s2, $a2
    a0 = s0;                                                    // 0x001658f8: move $a0, $s0
    a1 = sp + 0x30;                                             // 0x001658fc: addiu $a1, $sp, 0x30
    a2 = sp + 0x34;                                             // 0x00165900: addiu $a2, $sp, 0x34
    v1 = 0x21 << 16;                                            // 0x00165904: lui $v1, 0x21
    func_00131e20();  // 131e20                                 // 0x00165908: jal 0x131e20
    g_00215568 = v0;  // Global at 0x00215568                   // 0x0016590c: sw $v0, 0x5568($v1)
    v1 = *(int32_t*)((sp) + 0x34);                              // 0x00165910: lw $v1, 0x34($sp)
    v0 = *(int32_t*)((sp) + 0x30);                              // 0x00165914: lw $v0, 0x30($sp)
    *(uint64_t*)((sp) + 8) = v1;                                // 0x00165918: sd $v1, 8($sp)
    func_0017e530();  // 17e530                                 // 0x0016591c: jal 0x17e530
    *(uint64_t*)(sp) = v0;                                      // 0x00165920: sd $v0, 0($sp)
    func_0017e658();  // 17e658                                 // 0x00165924: jal 0x17e658
    *(uint64_t*)((sp) + 0x10) = v0;                             // 0x00165928: sd $v0, 0x10($sp)
    a1 = sp;                                                    // 0x0016592c: move $a1, $sp
    a2 = sp + 0x10;                                             // 0x00165930: addiu $a2, $sp, 0x10
    a0 = s1;                                                    // 0x00165934: move $a0, $s1
    a3 = sp + 0x20;                                             // 0x00165938: addiu $a3, $sp, 0x20
    func_00177b70();  // 177b70                                 // 0x0016593c: jal 0x177b70
    *(uint64_t*)((sp) + 0x18) = v0;                             // 0x00165940: sd $v0, 0x18($sp)
    v0 = *(int32_t*)((sp) + 0x20);                              // 0x00165944: lw $v0, 0x20($sp)
    v1 = *(int32_t*)((sp) + 0x28);                              // 0x00165948: lw $v1, 0x28($sp)
    *(uint32_t*)(s2) = v0;                                      // 0x0016594c: sw $v0, 0($s2)
    s0 = *(int64_t*)((sp) + 0x40);                              // 0x00165950: ld $s0, 0x40($sp)
    *(uint32_t*)(s3) = v1;                                      // 0x00165954: sw $v1, 0($s3)
    s1 = *(int64_t*)((sp) + 0x48);                              // 0x00165958: ld $s1, 0x48($sp)
    s2 = *(int64_t*)((sp) + 0x50);                              // 0x0016595c: ld $s2, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x58);                              // 0x00165960: ld $s3, 0x58($sp)
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00165964: ld $ra, 0x60($sp)
    return;                                                     // 0x00165968: jr $ra
    sp = sp + 0x70;                                             // 0x0016596c: addiu $sp, $sp, 0x70
}