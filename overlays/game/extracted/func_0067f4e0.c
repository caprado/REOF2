void func_0067f4e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067f4e0: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x0067f4e4: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067f4e8: sd $ra, 0x10($sp)
    a1 = 1;                                                     // 0x0067f4ec: addiu $a1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x0067f4f0: sq $s0, 0($sp)
    a2 = 0xff;                                                  // 0x0067f4f4: addiu $a2, $zero, 0xff
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0067f4f8: sh $v1, 0x546($a0)
    *(uint8_t*)((a0) + 0xbbd) = a1;                             // 0x0067f4fc: sb $a1, 0xbbd($a0)
    v1 = 3;                                                     // 0x0067f500: addiu $v1, $zero, 3
    *(uint8_t*)((a0) + 0x32) = a2;                              // 0x0067f504: sb $a2, 0x32($a0)
    a2 = *(int32_t*)((a0) + 0xcb0);                             // 0x0067f508: lw $a2, 0xcb0($a0)
    a2 = a2 | 0x209;                                            // 0x0067f50c: ori $a2, $a2, 0x209
    *(uint32_t*)((a0) + 0xcb0) = a2;                            // 0x0067f510: sw $a2, 0xcb0($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x0067f514: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x67f640;                          // 0x0067f518: beq $a2, $v1, 0x67f640
    s0 = a0;                                                    // 0x0067f51c: move $s0, $a0
    v1 = 2;                                                     // 0x0067f520: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x67f610;                          // 0x0067f524: beq $a2, $v1, 0x67f610
    /* nop */                                                   // 0x0067f528: nop 
    if (a2 == a1) goto label_0x67f580;                          // 0x0067f52c: beq $a2, $a1, 0x67f580
    /* nop */                                                   // 0x0067f530: nop 
    if (a2 == 0) goto label_0x67f544;                           // 0x0067f534: beqz $a2, 0x67f544
    /* nop */                                                   // 0x0067f538: nop 
    goto label_0x67f678;                                        // 0x0067f53c: b 0x67f678
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067f540: ld $ra, 0x10($sp)
label_0x67f544:
    v0 = a2 + 1;                                                // 0x0067f544: addiu $v0, $a2, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067f548: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0067f54c: mtc1 $zero, $f12
    *(uint8_t*)((s0) + 0xc9e) = a1;                             // 0x0067f550: sb $a1, 0xc9e($s0)
    a2 = 0;                                                     // 0x0067f554: move $a2, $zero
    func_00686a90();  // 686a90                                 // 0x0067f558: jal 0x686a90
    a1 = 0x42;                                                  // 0x0067f55c: addiu $a1, $zero, 0x42
    func_0055efb0();  // 55efb0                                 // 0x0067f560: jal 0x55efb0
    a0 = s0;                                                    // 0x0067f564: move $a0, $s0
    v1 = 0x24c2;                                                // 0x0067f568: addiu $v1, $zero, 0x24c2
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0067f56c: mtc1 $v1, $f0
    /* nop */                                                   // 0x0067f570: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0067f574: cvt.s.w $f0, $f0
    goto label_0x67f674;                                        // 0x0067f578: b 0x67f674
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x0067f57c: swc1 $f0, 0x40($s0)
label_0x67f580:
    *(uint8_t*)((s0) + 0xc9e) = a1;                             // 0x0067f580: sb $a1, 0xc9e($s0)
    v1 = 0x76 << 16;                                            // 0x0067f584: lui $v1, 0x76
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067f588: lbu $a3, 0xbb0($s0)
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x0067f58c: addiu $v1, $v1, 0x65e
    a2 = a3 << 1;                                               // 0x0067f590: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x0067f594: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x0067f598: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x0067f59c: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x0067f5a0: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x67f674;                           // 0x0067f5a4: beqz $v1, 0x67f674
    /* nop */                                                   // 0x0067f5a8: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0067f5ac: lbu $v0, 0xa($s0)
    v1 = 0x76 << 16;                                            // 0x0067f5b0: lui $v1, 0x76
    v1 = 0x00760671;  // v1 + 0x671                             // 0x0067f5b4: addiu $v1, $v1, 0x671
    v0 = v0 + 1;                                                // 0x0067f5b8: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0067f5bc: sb $v0, 0xa($s0)
    a3 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0067f5c0: lbu $a3, 0xbb0($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x0067f5c4: lbu $v0, -0x5f20($gp)
    a2 = a3 << 1;                                               // 0x0067f5c8: sll $a2, $a3, 1
    a2 = a2 + a3;                                               // 0x0067f5cc: addu $a2, $a2, $a3
    a2 = a2 << 5;                                               // 0x0067f5d0: sll $a2, $a2, 5
    v1 = v1 + a2;                                               // 0x0067f5d4: addu $v1, $v1, $a2
    v1 = *(uint8_t*)(v1);                                       // 0x0067f5d8: lbu $v1, 0($v1)
    a2 = (int64_t)v1 << 0x30;                                   // 0x0067f5dc: dsll32 $a2, $v1, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x0067f5e0: dsra32 $a2, $a2, 0x10
    v1 = a2 << 4;                                               // 0x0067f5e4: sll $v1, $a2, 4
    v1 = v1 - a2;                                               // 0x0067f5e8: subu $v1, $v1, $a2
    v1 = v1 << 2;                                               // 0x0067f5ec: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0067f5f0: div $zero, $v1, $v0
    /* nop */                                                   // 0x0067f5f4: nop 
    /* nop */                                                   // 0x0067f5f8: nop 
    v0 = lo;                                                    // 0x0067f5fc: mflo $v0
    func_00687ca0();  // 687ca0                                 // 0x0067f600: jal 0x687ca0
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0067f604: sh $v0, 0xe($s0)
    goto label_0x67f674;                                        // 0x0067f608: b 0x67f674
    /* nop */                                                   // 0x0067f60c: nop 
label_0x67f610:
    *(uint8_t*)((s0) + 0xc9e) = a1;                             // 0x0067f610: sb $a1, 0xc9e($s0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x0067f614: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x0067f618: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0067f61c: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0067f620: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0067f624: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x67f674;                            // 0x0067f628: bgtz $v1, 0x67f674
    /* nop */                                                   // 0x0067f62c: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x0067f630: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x0067f634: addiu $v1, $v1, 1
    goto label_0x67f674;                                        // 0x0067f638: b 0x67f674
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0067f63c: sb $v1, 0xa($s0)
label_0x67f640:
    a1 = *(int32_t*)((s0) + 0xcb0);                             // 0x0067f640: lw $a1, 0xcb0($s0)
    v0 = 0x3f80 << 16;                                          // 0x0067f644: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067f648: mtc1 $v0, $f12
    v1 = -9;                                                    // 0x0067f64c: addiu $v1, $zero, -9
    v0 = a1 & v1;                                               // 0x0067f650: and $v0, $a1, $v1
    func_0055eb00();  // 55eb00                                 // 0x0067f654: jal 0x55eb00
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x0067f658: sw $v0, 0xcb0($s0)
    v1 = (int64_t)v0 << 0x38;                                   // 0x0067f65c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0067f660: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x67f674;                           // 0x0067f664: blez $v1, 0x67f674
    a0 = s0;                                                    // 0x0067f668: move $a0, $s0
    func_00684c50();  // 684c50                                 // 0x0067f66c: jal 0x684c50
    /* nop */                                                   // 0x0067f670: nop 
label_0x67f674:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067f674: ld $ra, 0x10($sp)
label_0x67f678:
    s0 = *(vec128_t*)(sp);                                      // 0x0067f678: lq $s0, 0($sp)
    return;                                                     // 0x0067f67c: jr $ra
    sp = sp + 0x20;                                             // 0x0067f680: addiu $sp, $sp, 0x20
}