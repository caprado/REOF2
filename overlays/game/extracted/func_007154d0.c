void func_007154d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x007154d0: addiu $sp, $sp, -0x80
    v1 = 2;                                                     // 0x007154d4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x007154d8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007154dc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007154e0: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x007154e4: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x007154e8: sq $s0, 0($sp)
    a0 = *(uint8_t*)((a0) + 8);                                 // 0x007154ec: lbu $a0, 8($a0)
    s0 = 0x47 << 16;                                            // 0x007154f0: lui $s0, 0x47
    if (a0 == v1) goto label_0x7156f4;                          // 0x007154f4: beq $a0, $v1, 0x7156f4
    s0 = 0x004747e0;  // s0 + 0x47e0                            // 0x007154f8: addiu $s0, $s0, 0x47e0
    v1 = 1;                                                     // 0x007154fc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x715574;                          // 0x00715500: beq $a0, $v1, 0x715574
    s1 = 0;                                                     // 0x00715504: move $s1, $zero
    if (a0 == 0) goto label_0x715518;                           // 0x00715508: beqz $a0, 0x715518
    /* nop */                                                   // 0x0071550c: nop 
    goto label_0x715740;                                        // 0x00715510: b 0x715740
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00715514: ld $ra, 0x30($sp)
label_0x715518:
    v0 = a0 + 1;                                                // 0x00715518: addiu $v0, $a0, 1
    a1 = s2 + 0x30;                                             // 0x0071551c: addiu $a1, $s2, 0x30
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x00715520: sb $v0, 8($s2)
    a0 = 8;                                                     // 0x00715524: addiu $a0, $zero, 8
    *(uint16_t*)((s2) + 0xc) = 0;                               // 0x00715528: sh $zero, 0xc($s2)
    *(uint16_t*)((s2) + 0xe) = 0;                               // 0x0071552c: sh $zero, 0xe($s2)
    v0 = *(uint8_t*)((s2) + 6);                                 // 0x00715530: lbu $v0, 6($s2)
    v0 = v0 << 6;                                               // 0x00715534: sll $v0, $v0, 6
    v0 = v0 + s0;                                               // 0x00715538: addu $v0, $v0, $s0
    a2 = v0 + 0xb20;                                            // 0x0071553c: addiu $a2, $v0, 0xb20
label_0x715540:
    v1 = *(int32_t*)(a2);                                       // 0x00715540: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00715544: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x00715548: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x0071554c: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x00715550: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x00715554: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x715540;                            // 0x00715558: bgtz $a0, 0x715540
    a1 = a1 + 8;                                                // 0x0071555c: addiu $a1, $a1, 8
    a0 = *(uint8_t*)((s2) + 6);                                 // 0x00715560: lbu $a0, 6($s2)
    func_005a8e50();  // 5a8e50                                 // 0x00715564: jal 0x5a8e50
    a1 = s2 + 0x30;                                             // 0x00715568: addiu $a1, $s2, 0x30
    goto label_0x71573c;                                        // 0x0071556c: b 0x71573c
    /* nop */                                                   // 0x00715570: nop 
label_0x715574:
    goto label_0x7156cc;                                        // 0x00715574: b 0x7156cc
    /* nop */                                                   // 0x00715578: nop 
label_0x71557c:
    a0 = *(int16_t*)((s2) + 0x10);                              // 0x0071557c: lh $a0, 0x10($s2)
    v1 = 1;                                                     // 0x00715580: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x7156c4;                          // 0x00715584: bne $a0, $v1, 0x7156c4
    v1 = s1 + 1;                                                // 0x00715588: addiu $v1, $s1, 1
    a1 = *(uint8_t*)((s2) + 4);                                 // 0x0071558c: lbu $a1, 4($s2)
    v1 = 0x0024a620;  // gp-0x6ad0                              // 0x00715590: addiu $v1, $gp, -0x6ad0
    v0 = *(int16_t*)((s2) + 0xe);                               // 0x00715594: lh $v0, 0xe($s2)
    a0 = *(int16_t*)((s2) + 0xc);                               // 0x00715598: lh $a0, 0xc($s2)
    a1 = a1 << 2;                                               // 0x0071559c: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x007155a0: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x007155a4: lw $v1, 0($v1)
    a1 = v0 << 3;                                               // 0x007155a8: sll $a1, $v0, 3
    v0 = a0 + 1;                                                // 0x007155ac: addiu $v0, $a0, 1
    a2 = v1 + a1;                                               // 0x007155b0: addu $a2, $v1, $a1
    a1 = *(int32_t*)((a2) + 4);                                 // 0x007155b4: lw $a1, 4($a2)
    FPU_F2 = *(float*)(a2);  // Load float                      // 0x007155b8: lwc1 $f2, 0($a2)
    FPU_F1 = *(float*)((a2) + 8);  // Load float                // 0x007155bc: lwc1 $f1, 8($a2)
    v1 = *(int32_t*)((a2) + 0xc);                               // 0x007155c0: lw $v1, 0xc($a2)
    a0 = a0 - a1;                                               // 0x007155c4: subu $a0, $a0, $a1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x007155c8: mtc1 $a0, $f0
    *(uint16_t*)((s2) + 0xc) = v0;                              // 0x007155cc: sh $v0, 0xc($s2)
    FPU_F1 = FPU_F1 - FPU_F2;                                   // 0x007155d0: sub.s $f1, $f1, $f2
    v0 = *(int16_t*)((s2) + 0xc);                               // 0x007155d4: lh $v0, 0xc($s2)
    a0 = v1 - a1;                                               // 0x007155d8: subu $a0, $v1, $a1
    v1 = *(int32_t*)((a2) + 0xc);                               // 0x007155dc: lw $v1, 0xc($a2)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007155e0: cvt.s.w $f0, $f0
    FPU_F1 = FPU_F1 * FPU_F0;                                   // 0x007155e4: mul.s $f1, $f1, $f0
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x007155e8: mtc1 $a0, $f0
    /* nop */                                                   // 0x007155ec: nop 
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007155f0: cvt.s.w $f0, $f0
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x007155f4: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x007155f8: nop 
    at = (v0 < v1) ? 1 : 0;                                     // 0x007155fc: slt $at, $v0, $v1
    if (at != 0) goto label_0x715618;                           // 0x00715600: bnez $at, 0x715618
    FPU_F12 = FPU_F12 + FPU_F2;                                 // 0x00715604: add.s $f12, $f12, $f2
    v0 = *(int16_t*)((s2) + 0xe);                               // 0x00715608: lh $v0, 0xe($s2)
    a2 = a2 + 8;                                                // 0x0071560c: addiu $a2, $a2, 8
    v0 = v0 + 1;                                                // 0x00715610: addiu $v0, $v0, 1
    *(uint16_t*)((s2) + 0xe) = v0;                              // 0x00715614: sh $v0, 0xe($s2)
label_0x715618:
    v0 = *(int32_t*)((a2) + 0xc);                               // 0x00715618: lw $v0, 0xc($a2)
    if (v0 >= 0) goto label_0x715630;                           // 0x0071561c: bgez $v0, 0x715630
    /* nop */                                                   // 0x00715620: nop 
    *(uint16_t*)((s2) + 0x10) = 0;                              // 0x00715624: sh $zero, 0x10($s2)
    *(uint16_t*)((s2) + 0x12) = 0;                              // 0x00715628: sh $zero, 0x12($s2)
    *(uint8_t*)((s2) + 8) = 0;                                  // 0x0071562c: sb $zero, 8($s2)
label_0x715630:
    func_00191ca0();  // 191ca0                                 // 0x00715630: jal 0x191ca0
    /* nop */                                                   // 0x00715634: nop 
    a0 = v0 & 0xffff;                                           // 0x00715638: andi $a0, $v0, 0xffff
    a1 = 0;                                                     // 0x0071563c: move $a1, $zero
    a2 = 0;                                                     // 0x00715640: move $a2, $zero
    func_00343310();  // 343310                                 // 0x00715644: jal 0x343310
    a3 = sp + 0x40;                                             // 0x00715648: addiu $a3, $sp, 0x40
    func_0018fba0();  // 18fba0                                 // 0x0071564c: jal 0x18fba0
    a0 = s2 + 0x30;                                             // 0x00715650: addiu $a0, $s2, 0x30
    v0 = *(uint8_t*)((s2) + 6);                                 // 0x00715654: lbu $v0, 6($s2)
    a0 = s2 + 0x30;                                             // 0x00715658: addiu $a0, $s2, 0x30
    a2 = sp + 0x40;                                             // 0x0071565c: addiu $a2, $sp, 0x40
    v0 = v0 << 6;                                               // 0x00715660: sll $v0, $v0, 6
    v0 = s0 + v0;                                               // 0x00715664: addu $v0, $s0, $v0
    func_00191130();  // 191130                                 // 0x00715668: jal 0x191130
    a1 = v0 + 0xb20;                                            // 0x0071566c: addiu $a1, $v0, 0xb20
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x00715670: lbu $v1, 6($s2)
    v1 = v1 << 6;                                               // 0x00715674: sll $v1, $v1, 6
    v1 = s0 + v1;                                               // 0x00715678: addu $v1, $s0, $v1
    FPU_F0 = *(float*)((v1) + 0xb50);  // Load float            // 0x0071567c: lwc1 $f0, 0xb50($v1)
    *(float*)((s2) + 0x60) = FPU_F0;  // Store float            // 0x00715680: swc1 $f0, 0x60($s2)
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x00715684: lbu $v1, 6($s2)
    v1 = v1 << 6;                                               // 0x00715688: sll $v1, $v1, 6
    v1 = s0 + v1;                                               // 0x0071568c: addu $v1, $s0, $v1
    FPU_F0 = *(float*)((v1) + 0xb54);  // Load float            // 0x00715690: lwc1 $f0, 0xb54($v1)
    *(float*)((s2) + 0x64) = FPU_F0;  // Store float            // 0x00715694: swc1 $f0, 0x64($s2)
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x00715698: lbu $v1, 6($s2)
    v1 = v1 << 6;                                               // 0x0071569c: sll $v1, $v1, 6
    v1 = s0 + v1;                                               // 0x007156a0: addu $v1, $s0, $v1
    FPU_F0 = *(float*)((v1) + 0xb58);  // Load float            // 0x007156a4: lwc1 $f0, 0xb58($v1)
    *(float*)((s2) + 0x68) = FPU_F0;  // Store float            // 0x007156a8: swc1 $f0, 0x68($s2)
    v1 = *(uint8_t*)((s2) + 6);                                 // 0x007156ac: lbu $v1, 6($s2)
    v1 = v1 << 6;                                               // 0x007156b0: sll $v1, $v1, 6
    v1 = s0 + v1;                                               // 0x007156b4: addu $v1, $s0, $v1
    FPU_F0 = *(float*)((v1) + 0xb5c);  // Load float            // 0x007156b8: lwc1 $f0, 0xb5c($v1)
    *(float*)((s2) + 0x6c) = FPU_F0;  // Store float            // 0x007156bc: swc1 $f0, 0x6c($s2)
    v1 = s1 + 1;                                                // 0x007156c0: addiu $v1, $s1, 1
label_0x7156c4:
    s1 = (int64_t)v1 << 0x38;                                   // 0x007156c4: dsll32 $s1, $v1, 0x18
    s1 = (int64_t)s1 >> 0x38;                                   // 0x007156c8: dsra32 $s1, $s1, 0x18
label_0x7156cc:
    at = 0x31 << 16;                                            // 0x007156cc: lui $at, 0x31
    a0 = (int64_t)s1 << 0x38;                                   // 0x007156d0: dsll32 $a0, $s1, 0x18
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x007156d4: lbu $v1, 0x37ac($at)
    a0 = (int64_t)a0 >> 0x38;                                   // 0x007156d8: dsra32 $a0, $a0, 0x18
    v1 = v1 + 1;                                                // 0x007156dc: addiu $v1, $v1, 1
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x007156e0: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x71557c;                           // 0x007156e4: bnez $v1, 0x71557c
    /* nop */                                                   // 0x007156e8: nop 
    goto label_0x71573c;                                        // 0x007156ec: b 0x71573c
    /* nop */                                                   // 0x007156f0: nop 
label_0x7156f4:
    func_005a8ed0();  // 5a8ed0                                 // 0x007156f4: jal 0x5a8ed0
    a0 = *(uint8_t*)((s2) + 6);                                 // 0x007156f8: lbu $a0, 6($s2)
    v0 = *(uint8_t*)((s2) + 6);                                 // 0x007156fc: lbu $v0, 6($s2)
    a2 = s2 + 0x30;                                             // 0x00715700: addiu $a2, $s2, 0x30
    a0 = 8;                                                     // 0x00715704: addiu $a0, $zero, 8
    v0 = v0 << 6;                                               // 0x00715708: sll $v0, $v0, 6
    v0 = v0 + s0;                                               // 0x0071570c: addu $v0, $v0, $s0
    a1 = v0 + 0xb20;                                            // 0x00715710: addiu $a1, $v0, 0xb20
label_0x715714:
    v1 = *(int32_t*)(a2);                                       // 0x00715714: lw $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x00715718: addiu $a0, $a0, -1
    v0 = *(int32_t*)((a2) + 4);                                 // 0x0071571c: lw $v0, 4($a2)
    *(uint32_t*)(a1) = v1;                                      // 0x00715720: sw $v1, 0($a1)
    a2 = a2 + 8;                                                // 0x00715724: addiu $a2, $a2, 8
    *(uint32_t*)((a1) + 4) = v0;                                // 0x00715728: sw $v0, 4($a1)
    if (a0 > 0) goto label_0x715714;                            // 0x0071572c: bgtz $a0, 0x715714
    a1 = a1 + 8;                                                // 0x00715730: addiu $a1, $a1, 8
    func_00545800();  // 545800                                 // 0x00715734: jal 0x545800
    a0 = s2;                                                    // 0x00715738: move $a0, $s2
label_0x71573c:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0071573c: ld $ra, 0x30($sp)
label_0x715740:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00715740: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00715744: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00715748: lq $s0, 0($sp)
    return;                                                     // 0x0071574c: jr $ra
    sp = sp + 0x80;                                             // 0x00715750: addiu $sp, $sp, 0x80
}