void func_001381d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001381d8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x001381dc: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x001381e0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001381e4: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001381e8: sd $ra, 0x10($sp)
    func_00137fb0();  // 137fb0                                 // 0x001381ec: jal 0x137fb0
    s1 = a1;                                                    // 0x001381f0: move $s1, $a1
    a0 = s0;                                                    // 0x001381f4: move $a0, $s0
    func_00118730();  // 118730                                 // 0x001381f8: jal 0x118730
    a1 = s1;                                                    // 0x001381fc: move $a1, $s1
    a0 = 0x22 << 16;                                            // 0x00138200: lui $a0, 0x22
    s0 = v0;                                                    // 0x00138204: move $s0, $v0
    a0 = 0x00224fe0;  // a0 + 0x4fe0                            // 0x00138208: addiu $a0, $a0, 0x4fe0
    if (s0 >= 0) goto label_0x13821c;                           // 0x0013820c: bgez $s0, 0x13821c
    a1 = s0;                                                    // 0x00138210: move $a1, $s0
    func_00116508();  // 116508                                 // 0x00138214: jal 0x116508
    /* nop */                                                   // 0x00138218: nop 
label_0x13821c:
    func_00137fe8();  // 137fe8                                 // 0x0013821c: jal 0x137fe8
    /* nop */                                                   // 0x00138220: nop 
    v0 = s0;                                                    // 0x00138224: move $v0, $s0
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00138228: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0013822c: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00138230: ld $ra, 0x10($sp)
    return;                                                     // 0x00138234: jr $ra
    sp = sp + 0x20;                                             // 0x00138238: addiu $sp, $sp, 0x20
}