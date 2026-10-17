void func_001487d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xf0;                                            // 0x001487d0: addiu $sp, $sp, -0xf0
    a1 = a0;                                                    // 0x001487d4: move $a1, $a0
    *(uint64_t*)((sp) + 0xe0) = ra;                             // 0x001487d8: sd $ra, 0xe0($sp)
    *(uint64_t*)((sp) + 0xc0) = s7;                             // 0x001487dc: sd $s7, 0xc0($sp)
    *(uint64_t*)((sp) + 0xb0) = s6;                             // 0x001487e0: sd $s6, 0xb0($sp)
    *(uint64_t*)((sp) + 0xa0) = s5;                             // 0x001487e4: sd $s5, 0xa0($sp)
    *(uint64_t*)((sp) + 0x90) = s4;                             // 0x001487e8: sd $s4, 0x90($sp)
    *(uint64_t*)((sp) + 0x80) = s3;                             // 0x001487ec: sd $s3, 0x80($sp)
    *(uint64_t*)((sp) + 0x70) = s2;                             // 0x001487f0: sd $s2, 0x70($sp)
    *(uint64_t*)((sp) + 0x60) = s1;                             // 0x001487f4: sd $s1, 0x60($sp)
    *(uint64_t*)((sp) + 0x50) = s0;                             // 0x001487f8: sd $s0, 0x50($sp)
    *(uint64_t*)((sp) + 0xd0) = fp;                             // 0x001487fc: sd $fp, 0xd0($sp)
    fp = *(int32_t*)((a1) + 0x40);                              // 0x00148800: lw $fp, 0x40($a1)
    a2 = *(int32_t*)((fp) + 0x860);                             // 0x00148804: lw $a2, 0x860($fp)
    if (a2 != 0) { v0 = *(int32_t*)((fp) + 0x13c); goto label_0x148838; }  // 0x00148808: bnezl $a2, 0x148838
    /* (delay slot executed only when the branch above is taken) */  // 0x0014880c: lw $v0, 0x13c($fp)
    v0 = 1;                                                     // 0x00148810: addiu $v0, $zero, 1
    v1 = 3;                                                     // 0x00148814: addiu $v1, $zero, 3
    a0 = 5;                                                     // 0x00148818: addiu $a0, $zero, 5
    *(uint32_t*)((fp) + 0x18c) = v1;                            // 0x0014881c: sw $v1, 0x18c($fp)
    *(uint32_t*)((fp) + 0x194) = v0;                            // 0x00148820: sw $v0, 0x194($fp)
    *(uint32_t*)((fp) + 0x15c) = a0;                            // 0x00148824: sw $a0, 0x15c($fp)
    *(uint32_t*)((fp) + 0x154) = v0;                            // 0x00148828: sw $v0, 0x154($fp)
    *(uint32_t*)((fp) + 0x158) = v0;                            // 0x0014882c: sw $v0, 0x158($fp)
    *(uint32_t*)((fp) + 0x1a0) = v0;                            // 0x00148830: sw $v0, 0x1a0($fp)
    v0 = *(int32_t*)((fp) + 0x13c);                             // 0x00148834: lw $v0, 0x13c($fp)
label_0x148838:
    v0 = v0 + 0xf;                                              // 0x00148838: addiu $v0, $v0, 0xf
    v0 = v0 >> 4;                                               // 0x0014883c: sra $v0, $v0, 4
    if (a2 == 0) goto label_0x148864;                           // 0x00148840: beqz $a2, 0x148864
    *(uint32_t*)((fp) + 0x144) = v0;                            // 0x00148844: sw $v0, 0x144($fp)
    v0 = *(int32_t*)((fp) + 0x154);                             // 0x00148848: lw $v0, 0x154($fp)
    if (v0 != 0) goto label_0x148868;                           // 0x0014884c: bnez $v0, 0x148868
    v0 = *(int32_t*)((fp) + 0x140);                             // 0x00148850: lw $v0, 0x140($fp)
    v0 = v0 + 0x1f;                                             // 0x00148854: addiu $v0, $v0, 0x1f
    v0 = v0 >> 5;                                               // 0x00148858: sra $v0, $v0, 5
    goto label_0x148870;                                        // 0x0014885c: b 0x148870
    v0 = v0 << 1;                                               // 0x00148860: sll $v0, $v0, 1
label_0x148864:
    v0 = *(int32_t*)((fp) + 0x140);                             // 0x00148864: lw $v0, 0x140($fp)
label_0x148868:
    v0 = v0 + 0xf;                                              // 0x00148868: addiu $v0, $v0, 0xf
    v0 = v0 >> 4;                                               // 0x0014886c: sra $v0, $v0, 4
label_0x148870:
    *(uint32_t*)((fp) + 0x148) = v0;                            // 0x00148870: sw $v0, 0x148($fp)
    s6 = v0 << 4;                                               // 0x00148874: sll $s6, $v0, 4
    v0 = *(int32_t*)((fp) + 0x144);                             // 0x00148878: lw $v0, 0x144($fp)
    v1 = *(int32_t*)(a1);                                       // 0x0014887c: lw $v1, 0($a1)
    s7 = v0 << 4;                                               // 0x00148880: sll $s7, $v0, 4
    if (s7 != v1) goto label_0x148898;                          // 0x00148884: bne $s7, $v1, 0x148898
    v0 = fp + 0x540;                                            // 0x00148888: addiu $v0, $fp, 0x540
    v0 = *(int32_t*)((a1) + 4);                                 // 0x0014888c: lw $v0, 4($a1)
    if (s6 == v0) goto label_0x148a48;                          // 0x00148890: beq $s6, $v0, 0x148a48
    v0 = fp + 0x540;                                            // 0x00148894: addiu $v0, $fp, 0x540
label_0x148898:
    *(uint32_t*)((a1) + 4) = s6;                                // 0x00148898: sw $s6, 4($a1)
    s0 = 0x180;                                                 // 0x0014889c: addiu $s0, $zero, 0x180
    *(uint32_t*)(a1) = s7;                                      // 0x001488a0: sw $s7, 0($a1)
    s0 = lo = (uint64_t)s6 * s0; hi = high32;                   // 0x001488a4: mult $s0, $s6, $s0
    *(uint32_t*)((sp) + 0x44) = v0;                             // 0x001488a8: sw $v0, 0x44($sp)
    s1 = fp + 0x120;                                            // 0x001488ac: addiu $s1, $fp, 0x120
    v0 = fp + 0x338;                                            // 0x001488b0: addiu $v0, $fp, 0x338
    a0 = s1;                                                    // 0x001488b4: move $a0, $s1
    *(uint32_t*)((sp) + 0x30) = v0;                             // 0x001488b8: sw $v0, 0x30($sp)
    s3 = fp + 0x200;                                            // 0x001488bc: addiu $s3, $fp, 0x200
    v0 = fp + 0x3a0;                                            // 0x001488c0: addiu $v0, $fp, 0x3a0
    s0 = lo = (uint64_t)s7 * s0; hi = high32;                   // 0x001488c4: mult $s0, $s7, $s0
    *(uint32_t*)((sp) + 0x34) = v0;                             // 0x001488c8: sw $v0, 0x34($sp)
    s4 = fp + 0x268;                                            // 0x001488cc: addiu $s4, $fp, 0x268
    v0 = fp + 0x408;                                            // 0x001488d0: addiu $v0, $fp, 0x408
    s5 = fp + 0x2d0;                                            // 0x001488d4: addiu $s5, $fp, 0x2d0
    *(uint32_t*)((sp) + 0x38) = v0;                             // 0x001488d8: sw $v0, 0x38($sp)
    s2 = s6 >> 1;                                               // 0x001488dc: sra $s2, $s6, 1
    v0 = fp + 0x470;                                            // 0x001488e0: addiu $v0, $fp, 0x470
    s0 = (unsigned)s0 >> 8;                                     // 0x001488e4: srl $s0, $s0, 8
    *(uint32_t*)((sp) + 0x3c) = v0;                             // 0x001488e8: sw $v0, 0x3c($sp)
    v0 = fp + 0x4d8;                                            // 0x001488ec: addiu $v0, $fp, 0x4d8
    func_00147d98();  // 147d98                                 // 0x001488f0: jal 0x147d98
    *(uint32_t*)((sp) + 0x40) = v0;                             // 0x001488f4: sw $v0, 0x40($sp)
    a0 = fp;                                                    // 0x001488f8: move $a0, $fp
    a1 = s1;                                                    // 0x001488fc: move $a1, $s1
    a2 = s0;                                                    // 0x00148900: move $a2, $s0
    func_00147da8();  // 147da8                                 // 0x00148904: jal 0x147da8
    a3 = 0x40;                                                  // 0x00148908: addiu $a3, $zero, 0x40
    *(uint32_t*)((fp) + 0x114) = v0;                            // 0x0014890c: sw $v0, 0x114($fp)
    a0 = fp;                                                    // 0x00148910: move $a0, $fp
    a1 = s1;                                                    // 0x00148914: move $a1, $s1
    a2 = s0;                                                    // 0x00148918: move $a2, $s0
    func_00147da8();  // 147da8                                 // 0x0014891c: jal 0x147da8
    a3 = 0x40;                                                  // 0x00148920: addiu $a3, $zero, 0x40
    *(uint32_t*)((fp) + 0x118) = v0;                            // 0x00148924: sw $v0, 0x118($fp)
    a1 = s1;                                                    // 0x00148928: move $a1, $s1
    a2 = s0;                                                    // 0x0014892c: move $a2, $s0
    a0 = fp;                                                    // 0x00148930: move $a0, $fp
    func_00147da8();  // 147da8                                 // 0x00148934: jal 0x147da8
    a3 = 0x40;                                                  // 0x00148938: addiu $a3, $zero, 0x40
    t0 = *(int32_t*)((sp) + 0x34);                              // 0x0014893c: lw $t0, 0x34($sp)
    a0 = s3;                                                    // 0x00148940: move $a0, $s3
    t1 = *(int32_t*)((sp) + 0x38);                              // 0x00148944: lw $t1, 0x38($sp)
    a1 = s4;                                                    // 0x00148948: move $a1, $s4
    t2 = *(int32_t*)((sp) + 0x3c);                              // 0x0014894c: lw $t2, 0x3c($sp)
    a2 = s5;                                                    // 0x00148950: move $a2, $s5
    t3 = *(int32_t*)((sp) + 0x40);                              // 0x00148954: lw $t3, 0x40($sp)
    *(uint32_t*)((fp) + 0x11c) = v0;                            // 0x00148958: sw $v0, 0x11c($fp)
    v0 = *(int32_t*)((sp) + 0x44);                              // 0x0014895c: lw $v0, 0x44($sp)
    a3 = *(int32_t*)((sp) + 0x30);                              // 0x00148960: lw $a3, 0x30($sp)
    *(uint32_t*)(sp) = v0;                                      // 0x00148964: sw $v0, 0($sp)
    v0 = *(int32_t*)((fp) + 0x114);                             // 0x00148968: lw $v0, 0x114($fp)
    *(uint32_t*)((sp) + 8) = v0;                                // 0x0014896c: sw $v0, 8($sp)
    v1 = *(int32_t*)((fp) + 0x118);                             // 0x00148970: lw $v1, 0x118($fp)
    *(uint32_t*)((sp) + 0x10) = v1;                             // 0x00148974: sw $v1, 0x10($sp)
    v0 = *(int32_t*)((fp) + 0x11c);                             // 0x00148978: lw $v0, 0x11c($fp)
    *(uint32_t*)((sp) + 0x20) = s7;                             // 0x0014897c: sw $s7, 0x20($sp)
    *(uint32_t*)((sp) + 0x28) = s6;                             // 0x00148980: sw $s6, 0x28($sp)
    func_00148a78();  // 148a78                                 // 0x00148984: jal 0x148a78
    *(uint32_t*)((sp) + 0x18) = v0;                             // 0x00148988: sw $v0, 0x18($sp)
    a0 = s3;                                                    // 0x0014898c: move $a0, $s3
    a1 = s7;                                                    // 0x00148990: move $a1, $s7
    func_00148688();  // 148688                                 // 0x00148994: jal 0x148688
    a2 = s6;                                                    // 0x00148998: move $a2, $s6
    a0 = s4;                                                    // 0x0014899c: move $a0, $s4
    a1 = s7;                                                    // 0x001489a0: move $a1, $s7
    func_00148688();  // 148688                                 // 0x001489a4: jal 0x148688
    a2 = s6;                                                    // 0x001489a8: move $a2, $s6
    a0 = s5;                                                    // 0x001489ac: move $a0, $s5
    a1 = s7;                                                    // 0x001489b0: move $a1, $s7
    func_00148688();  // 148688                                 // 0x001489b4: jal 0x148688
    a2 = s6;                                                    // 0x001489b8: move $a2, $s6
    a0 = *(int32_t*)((sp) + 0x30);                              // 0x001489bc: lw $a0, 0x30($sp)
    a1 = s7;                                                    // 0x001489c0: move $a1, $s7
    func_00148688();  // 148688                                 // 0x001489c4: jal 0x148688
    a2 = s2;                                                    // 0x001489c8: move $a2, $s2
    a0 = *(int32_t*)((sp) + 0x34);                              // 0x001489cc: lw $a0, 0x34($sp)
    a1 = s7;                                                    // 0x001489d0: move $a1, $s7
    func_00148688();  // 148688                                 // 0x001489d4: jal 0x148688
    a2 = s2;                                                    // 0x001489d8: move $a2, $s2
    a0 = *(int32_t*)((sp) + 0x38);                              // 0x001489dc: lw $a0, 0x38($sp)
    a1 = s7;                                                    // 0x001489e0: move $a1, $s7
    func_00148688();  // 148688                                 // 0x001489e4: jal 0x148688
    a2 = s2;                                                    // 0x001489e8: move $a2, $s2
    a0 = *(int32_t*)((sp) + 0x3c);                              // 0x001489ec: lw $a0, 0x3c($sp)
    a1 = s7;                                                    // 0x001489f0: move $a1, $s7
    func_00148688();  // 148688                                 // 0x001489f4: jal 0x148688
    a2 = s2;                                                    // 0x001489f8: move $a2, $s2
    a0 = *(int32_t*)((sp) + 0x40);                              // 0x001489fc: lw $a0, 0x40($sp)
    a1 = s7;                                                    // 0x00148a00: move $a1, $s7
    func_00148688();  // 148688                                 // 0x00148a04: jal 0x148688
    a2 = s2;                                                    // 0x00148a08: move $a2, $s2
    a1 = s7;                                                    // 0x00148a0c: move $a1, $s7
    a2 = s2;                                                    // 0x00148a10: move $a2, $s2
    a0 = *(int32_t*)((sp) + 0x44);                              // 0x00148a14: lw $a0, 0x44($sp)
    ra = *(int64_t*)((sp) + 0xe0);                              // 0x00148a18: ld $ra, 0xe0($sp)
    fp = *(int64_t*)((sp) + 0xd0);                              // 0x00148a1c: ld $fp, 0xd0($sp)
    s7 = *(int64_t*)((sp) + 0xc0);                              // 0x00148a20: ld $s7, 0xc0($sp)
    s6 = *(int64_t*)((sp) + 0xb0);                              // 0x00148a24: ld $s6, 0xb0($sp)
    s5 = *(int64_t*)((sp) + 0xa0);                              // 0x00148a28: ld $s5, 0xa0($sp)
    s4 = *(int64_t*)((sp) + 0x90);                              // 0x00148a2c: ld $s4, 0x90($sp)
    s3 = *(int64_t*)((sp) + 0x80);                              // 0x00148a30: ld $s3, 0x80($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x00148a34: ld $s2, 0x70($sp)
    s1 = *(int64_t*)((sp) + 0x60);                              // 0x00148a38: ld $s1, 0x60($sp)
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x00148a3c: ld $s0, 0x50($sp)
    return func_00148688();  // Tail call                       // 0x00148a40: j 0x148688
    sp = sp + 0xf0;                                             // 0x00148a44: addiu $sp, $sp, 0xf0
label_0x148a48:
    ra = *(int64_t*)((sp) + 0xe0);                              // 0x00148a48: ld $ra, 0xe0($sp)
    fp = *(int64_t*)((sp) + 0xd0);                              // 0x00148a4c: ld $fp, 0xd0($sp)
    s7 = *(int64_t*)((sp) + 0xc0);                              // 0x00148a50: ld $s7, 0xc0($sp)
    s6 = *(int64_t*)((sp) + 0xb0);                              // 0x00148a54: ld $s6, 0xb0($sp)
    s5 = *(int64_t*)((sp) + 0xa0);                              // 0x00148a58: ld $s5, 0xa0($sp)
    s4 = *(int64_t*)((sp) + 0x90);                              // 0x00148a5c: ld $s4, 0x90($sp)
    s3 = *(int64_t*)((sp) + 0x80);                              // 0x00148a60: ld $s3, 0x80($sp)
    s2 = *(int64_t*)((sp) + 0x70);                              // 0x00148a64: ld $s2, 0x70($sp)
    s1 = *(int64_t*)((sp) + 0x60);                              // 0x00148a68: ld $s1, 0x60($sp)
    s0 = *(int64_t*)((sp) + 0x50);                              // 0x00148a6c: ld $s0, 0x50($sp)
    return;                                                     // 0x00148a70: jr $ra
    sp = sp + 0xf0;                                             // 0x00148a74: addiu $sp, $sp, 0xf0
}