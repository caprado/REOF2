void func_001486a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001486a8: addiu $sp, $sp, -0x20
    a1 = 0x20;                                                  // 0x001486ac: addiu $a1, $zero, 0x20
    *(uint64_t*)(sp) = s0;                                      // 0x001486b0: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x001486b4: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001486b8: sd $ra, 0x10($sp)
    func_001456a8();  // 1456a8                                 // 0x001486bc: jal 0x1456a8
    *(uint32_t*)((s0) + 0xec) = 0;                              // 0x001486c0: sw $zero, 0xec($s0)
    v1 = v0;                                                    // 0x001486c4: move $v1, $v0
    v0 = (unsigned)v1 >> 8;                                     // 0x001486c8: srl $v0, $v1, 8
    v0 = v0 & 0xfff;                                            // 0x001486cc: andi $v0, $v0, 0xfff
    v1 = (unsigned)v1 >> 0x14;                                  // 0x001486d0: srl $v1, $v1, 0x14
    *(uint32_t*)((s0) + 0x13c) = v1;                            // 0x001486d4: sw $v1, 0x13c($s0)
    a0 = (v0 < 0xaf1) ? 1 : 0;                                  // 0x001486d8: slti $a0, $v0, 0xaf1
    if (a0 != 0) goto label_0x1486f4;                           // 0x001486dc: bnez $a0, 0x1486f4
    *(uint32_t*)((s0) + 0x140) = v0;                            // 0x001486e0: sw $v0, 0x140($s0)
    a1 = 0x22 << 16;                                            // 0x001486e4: lui $a1, 0x22
    a0 = s0;                                                    // 0x001486e8: move $a0, $s0
    func_00148530();  // 148530                                 // 0x001486ec: jal 0x148530
    a1 = 0x002269c8;  // a1 + 0x69c8                            // 0x001486f0: addiu $a1, $a1, 0x69c8
label_0x1486f4:
    a0 = s0;                                                    // 0x001486f4: move $a0, $s0
    func_001456a8();  // 1456a8                                 // 0x001486f8: jal 0x1456a8
    a1 = 0x1e;                                                  // 0x001486fc: addiu $a1, $zero, 0x1e
    v1 = v0;                                                    // 0x00148700: move $v1, $v0
    a0 = s0;                                                    // 0x00148704: move $a0, $s0
    v0 = (unsigned)v1 >> 1;                                     // 0x00148708: srl $v0, $v1, 1
    a1 = 1;                                                     // 0x0014870c: addiu $a1, $zero, 1
    v1 = (unsigned)v1 >> 0xc;                                   // 0x00148710: srl $v1, $v1, 0xc
    v0 = v0 & 0x3ff;                                            // 0x00148714: andi $v0, $v0, 0x3ff
    *(uint32_t*)((s0) + 0x14c) = v1;                            // 0x00148718: sw $v1, 0x14c($s0)
    func_001456a8();  // 1456a8                                 // 0x0014871c: jal 0x1456a8
    *(uint32_t*)((s0) + 0x150) = v0;                            // 0x00148720: sw $v0, 0x150($s0)
    if (v0 == 0) goto label_0x148750;                           // 0x00148724: beqz $v0, 0x148750
    *(uint32_t*)((s0) + 0x858) = v0;                            // 0x00148728: sw $v0, 0x858($s0)
    func_00144f18();  // 144f18                                 // 0x0014872c: jal 0x144f18
    a0 = s0;                                                    // 0x00148730: move $a0, $s0
    a0 = s0;                                                    // 0x00148734: move $a0, $s0
    func_00144ee8();  // 144ee8                                 // 0x00148738: jal 0x144ee8
    a1 = 0x5000 << 16;                                          // 0x0014873c: lui $a1, 0x5000
    func_00144f18();  // 144f18                                 // 0x00148740: jal 0x144f18
    a0 = s0;                                                    // 0x00148744: move $a0, $s0
    goto label_0x148768;                                        // 0x00148748: b 0x148768
    a0 = s0;                                                    // 0x0014874c: move $a0, $s0
label_0x148750:
    a2 = 0x21 << 16;                                            // 0x00148750: lui $a2, 0x21
    a0 = s0;                                                    // 0x00148754: move $a0, $s0
    a2 = 0x00210d80;  // a2 + 0xd80                             // 0x00148758: addiu $a2, $a2, 0xd80
    func_00148b58();  // 148b58                                 // 0x0014875c: jal 0x148b58
    a1 = 0x5000 << 16;                                          // 0x00148760: lui $a1, 0x5000
    a0 = s0;                                                    // 0x00148764: move $a0, $s0
label_0x148768:
    func_001456a8();  // 1456a8                                 // 0x00148768: jal 0x1456a8
    a1 = 1;                                                     // 0x0014876c: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x14879c;                           // 0x00148770: beqz $v0, 0x14879c
    *(uint32_t*)((s0) + 0x85c) = v0;                            // 0x00148774: sw $v0, 0x85c($s0)
    func_00144f18();  // 144f18                                 // 0x00148778: jal 0x144f18
    a0 = s0;                                                    // 0x0014877c: move $a0, $s0
    a0 = s0;                                                    // 0x00148780: move $a0, $s0
    func_00144ee8();  // 144ee8                                 // 0x00148784: jal 0x144ee8
    a1 = 0x5800 << 16;                                          // 0x00148788: lui $a1, 0x5800
    func_00144f18();  // 144f18                                 // 0x0014878c: jal 0x144f18
    a0 = s0;                                                    // 0x00148790: move $a0, $s0
    goto label_0x1487b0;                                        // 0x00148794: b 0x1487b0
    /* nop */                                                   // 0x00148798: nop 
label_0x14879c:
    a2 = 0x21 << 16;                                            // 0x0014879c: lui $a2, 0x21
    a0 = s0;                                                    // 0x001487a0: move $a0, $s0
    a2 = 0x00210dc0;  // a2 + 0xdc0                             // 0x001487a4: addiu $a2, $a2, 0xdc0
    func_00148b58();  // 148b58                                 // 0x001487a8: jal 0x148b58
    a1 = 0x5800 << 16;                                          // 0x001487ac: lui $a1, 0x5800
label_0x1487b0:
    func_00145ae8();  // 145ae8                                 // 0x001487b0: jal 0x145ae8
    a0 = s0;                                                    // 0x001487b4: move $a0, $s0
    a0 = *(int32_t*)((s0) + 0x870);                             // 0x001487b8: lw $a0, 0x870($s0)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001487bc: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x001487c0: ld $s0, 0($sp)
    return func_001487d0();  // Tail call                       // 0x001487c4: j 0x1487d0
    sp = sp + 0x20;                                             // 0x001487c8: addiu $sp, $sp, 0x20
}