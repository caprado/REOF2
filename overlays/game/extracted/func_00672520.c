void func_00672520() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    int64_t hi1, lo1;                                           // MMI pipeline 1 multiply/divide registers
    
    sp = sp + -0x50;                                            // 0x00672520: addiu $sp, $sp, -0x50
    at = 0x49 << 16;                                            // 0x00672524: lui $at, 0x49
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00672528: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0067252c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00672530: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00672534: sq $s0, 0($sp)
    v0 = g_004912be;  // Global at 0x004912be                   // 0x00672538: lbu $v0, 0x12be($at)
    if (v0 == 0) goto label_0x67254c;                           // 0x0067253c: beqz $v0, 0x67254c
    s0 = a0;                                                    // 0x00672540: move $s0, $a0
    goto label_0x672750;                                        // 0x00672544: b 0x672750
    v0 = 0;                                                     // 0x00672548: move $v0, $zero
label_0x67254c:
    func_001d3cb0();  // 1d3cb0                                 // 0x0067254c: jal 0x1d3cb0
    a0 = 0x2500;                                                // 0x00672550: addiu $a0, $zero, 0x2500
    *(uint32_t*)((sp) + 0x4c) = v0;                             // 0x00672554: sw $v0, 0x4c($sp)
    a0 = 0x6c;                                                  // 0x00672558: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x0067255c: jal 0x1aefd0
    a1 = 1;                                                     // 0x00672560: addiu $a1, $zero, 1
    a0 = 4;                                                     // 0x00672564: addiu $a0, $zero, 4
    func_001aea70();  // 1aea70                                 // 0x00672568: jal 0x1aea70
    a1 = 5;                                                     // 0x0067256c: addiu $a1, $zero, 5
    a0 = 1;                                                     // 0x00672570: addiu $a0, $zero, 1
    func_0019d440();  // 19d440                                 // 0x00672574: jal 0x19d440
    a1 = sp + 0x4c;                                             // 0x00672578: addiu $a1, $sp, 0x4c
    a1 = *(int32_t*)((sp) + 0x4c);                              // 0x0067257c: lw $a1, 0x4c($sp)
    func_001aefd0();  // 1aefd0                                 // 0x00672580: jal 0x1aefd0
    a0 = 4;                                                     // 0x00672584: addiu $a0, $zero, 4
    func_001aeac0();  // 1aeac0                                 // 0x00672588: jal 0x1aeac0
    a0 = 0;                                                     // 0x0067258c: move $a0, $zero
    a1 = *(int32_t*)((s0) + 8);                                 // 0x00672590: lw $a1, 8($s0)
    v1 = 0x49 << 16;                                            // 0x00672594: lui $v1, 0x49
    v1 = 0x00491248;  // v1 + 0x1248                            // 0x00672598: addiu $v1, $v1, 0x1248
    v0 = 0x708;                                                 // 0x0067259c: addiu $v0, $zero, 0x708
    a0 = 0x1e;                                                  // 0x006725a0: addiu $a0, $zero, 0x1e
    a1 = a1 << 1;                                               // 0x006725a4: sll $a1, $a1, 1
    v1 = v1 + a1;                                               // 0x006725a8: addu $v1, $v1, $a1
    v1 = *(int16_t*)(v1);                                       // 0x006725ac: lh $v1, 0($v1)
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006725b0: div $zero, $v1, $v0
    /* nop */                                                   // 0x006725b4: nop 
    /* nop */                                                   // 0x006725b8: nop 
    s2 = lo;                                                    // 0x006725bc: mflo $s2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006725c0: div $zero, $v1, $v0
    at = (s2 < 0x64) ? 1 : 0;                                   // 0x006725c4: slti $at, $s2, 0x64
    /* nop */                                                   // 0x006725c8: nop 
    v0 = hi;                                                    // 0x006725cc: mfhi $v0
    lo = v1 / a0; hi = v1 % a0;                                 // 0x006725d0: div $zero, $v1, $a0
    lo1 = v0 / a0; hi1 = v0 % a0;                               // 0x006725d4: div1 $zero, $v0, $a0
    /* nop */                                                   // 0x006725d8: nop 
    /* nop */                                                   // 0x006725dc: nop 
    v1 = hi;                                                    // 0x006725e0: mfhi $v1
    s1 = lo1;                                                   // 0x006725e4: mflo1 $s1
    v0 = v1 << 2;                                               // 0x006725e8: sll $v0, $v1, 2
    v1 = v0 + v1;                                               // 0x006725ec: addu $v1, $v0, $v1
    v0 = v1 << 2;                                               // 0x006725f0: sll $v0, $v1, 2
    v0 = v1 + v0;                                               // 0x006725f4: addu $v0, $v1, $v0
    v0 = v0 << 2;                                               // 0x006725f8: sll $v0, $v0, 2
    lo = v0 / a0; hi = v0 % a0;                                 // 0x006725fc: div $zero, $v0, $a0
    /* nop */                                                   // 0x00672600: nop 
    /* nop */                                                   // 0x00672604: nop 
    s0 = lo;                                                    // 0x00672608: mflo $s0
    if (at != 0) goto label_0x672618;                           // 0x0067260c: bnez $at, 0x672618
    /* nop */                                                   // 0x00672610: nop 
    s2 = 0x63;                                                  // 0x00672614: addiu $s2, $zero, 0x63
label_0x672618:
    if (s2 >= 0) goto label_0x672624;                           // 0x00672618: bgez $s2, 0x672624
    at = (s1 < 0x3c) ? 1 : 0;                                   // 0x0067261c: slti $at, $s1, 0x3c
    s2 = 0;                                                     // 0x00672620: move $s2, $zero
label_0x672624:
    if (at != 0) goto label_0x672630;                           // 0x00672624: bnez $at, 0x672630
    /* nop */                                                   // 0x00672628: nop 
    s1 = 0x3b;                                                  // 0x0067262c: addiu $s1, $zero, 0x3b
label_0x672630:
    if (s1 >= 0) goto label_0x67263c;                           // 0x00672630: bgez $s1, 0x67263c
    at = (s0 < 0x64) ? 1 : 0;                                   // 0x00672634: slti $at, $s0, 0x64
    s1 = 0;                                                     // 0x00672638: move $s1, $zero
label_0x67263c:
    if (at != 0) goto label_0x672648;                           // 0x0067263c: bnez $at, 0x672648
    /* nop */                                                   // 0x00672640: nop 
    s0 = 0x63;                                                  // 0x00672644: addiu $s0, $zero, 0x63
label_0x672648:
    if (s0 >= 0) goto label_0x672654;                           // 0x00672648: bgez $s0, 0x672654
    v0 = 0xa;                                                   // 0x0067264c: addiu $v0, $zero, 0xa
    s0 = 0;                                                     // 0x00672650: move $s0, $zero
label_0x672654:
    a0 = 0;                                                     // 0x00672654: move $a0, $zero
    lo = s2 / v0; hi = s2 % v0;                                 // 0x00672658: div $zero, $s2, $v0
    /* nop */                                                   // 0x0067265c: nop 
    /* nop */                                                   // 0x00672660: nop 
    v0 = lo;                                                    // 0x00672664: mflo $v0
    a1 = (int64_t)v0 << 0x38;                                   // 0x00672668: dsll32 $a1, $v0, 0x18
    func_00672770();  // 672770                                 // 0x0067266c: jal 0x672770
    a1 = (int64_t)a1 >> 0x38;                                   // 0x00672670: dsra32 $a1, $a1, 0x18
    v0 = 0xa;                                                   // 0x00672674: addiu $v0, $zero, 0xa
    a0 = 1;                                                     // 0x00672678: addiu $a0, $zero, 1
    lo = s2 / v0; hi = s2 % v0;                                 // 0x0067267c: div $zero, $s2, $v0
    /* nop */                                                   // 0x00672680: nop 
    /* nop */                                                   // 0x00672684: nop 
    v0 = hi;                                                    // 0x00672688: mfhi $v0
    a1 = (int64_t)v0 << 0x38;                                   // 0x0067268c: dsll32 $a1, $v0, 0x18
    func_00672770();  // 672770                                 // 0x00672690: jal 0x672770
    a1 = (int64_t)a1 >> 0x38;                                   // 0x00672694: dsra32 $a1, $a1, 0x18
    a0 = 2;                                                     // 0x00672698: addiu $a0, $zero, 2
    func_00672770();  // 672770                                 // 0x0067269c: jal 0x672770
    a1 = 0xa;                                                   // 0x006726a0: addiu $a1, $zero, 0xa
    v0 = 0xa;                                                   // 0x006726a4: addiu $v0, $zero, 0xa
    a0 = 3;                                                     // 0x006726a8: addiu $a0, $zero, 3
    lo = s1 / v0; hi = s1 % v0;                                 // 0x006726ac: div $zero, $s1, $v0
    /* nop */                                                   // 0x006726b0: nop 
    /* nop */                                                   // 0x006726b4: nop 
    v0 = lo;                                                    // 0x006726b8: mflo $v0
    a1 = (int64_t)v0 << 0x38;                                   // 0x006726bc: dsll32 $a1, $v0, 0x18
    func_00672770();  // 672770                                 // 0x006726c0: jal 0x672770
    a1 = (int64_t)a1 >> 0x38;                                   // 0x006726c4: dsra32 $a1, $a1, 0x18
    v0 = 0xa;                                                   // 0x006726c8: addiu $v0, $zero, 0xa
    a0 = 4;                                                     // 0x006726cc: addiu $a0, $zero, 4
    lo = s1 / v0; hi = s1 % v0;                                 // 0x006726d0: div $zero, $s1, $v0
    /* nop */                                                   // 0x006726d4: nop 
    /* nop */                                                   // 0x006726d8: nop 
    v0 = hi;                                                    // 0x006726dc: mfhi $v0
    a1 = (int64_t)v0 << 0x38;                                   // 0x006726e0: dsll32 $a1, $v0, 0x18
    func_00672770();  // 672770                                 // 0x006726e4: jal 0x672770
    a1 = (int64_t)a1 >> 0x38;                                   // 0x006726e8: dsra32 $a1, $a1, 0x18
    a0 = 5;                                                     // 0x006726ec: addiu $a0, $zero, 5
    func_00672770();  // 672770                                 // 0x006726f0: jal 0x672770
    a1 = 0xa;                                                   // 0x006726f4: addiu $a1, $zero, 0xa
    v0 = 0xa;                                                   // 0x006726f8: addiu $v0, $zero, 0xa
    a0 = 6;                                                     // 0x006726fc: addiu $a0, $zero, 6
    lo = s0 / v0; hi = s0 % v0;                                 // 0x00672700: div $zero, $s0, $v0
    /* nop */                                                   // 0x00672704: nop 
    /* nop */                                                   // 0x00672708: nop 
    v0 = lo;                                                    // 0x0067270c: mflo $v0
    a1 = (int64_t)v0 << 0x38;                                   // 0x00672710: dsll32 $a1, $v0, 0x18
    func_00672770();  // 672770                                 // 0x00672714: jal 0x672770
    a1 = (int64_t)a1 >> 0x38;                                   // 0x00672718: dsra32 $a1, $a1, 0x18
    v0 = 0xa;                                                   // 0x0067271c: addiu $v0, $zero, 0xa
    a0 = 7;                                                     // 0x00672720: addiu $a0, $zero, 7
    lo = s0 / v0; hi = s0 % v0;                                 // 0x00672724: div $zero, $s0, $v0
    /* nop */                                                   // 0x00672728: nop 
    /* nop */                                                   // 0x0067272c: nop 
    v0 = hi;                                                    // 0x00672730: mfhi $v0
    a1 = (int64_t)v0 << 0x38;                                   // 0x00672734: dsll32 $a1, $v0, 0x18
    func_00672770();  // 672770                                 // 0x00672738: jal 0x672770
    a1 = (int64_t)a1 >> 0x38;                                   // 0x0067273c: dsra32 $a1, $a1, 0x18
    a0 = 0x6c;                                                  // 0x00672740: addiu $a0, $zero, 0x6c
    func_001aefd0();  // 1aefd0                                 // 0x00672744: jal 0x1aefd0
    a1 = 0;                                                     // 0x00672748: move $a1, $zero
    v0 = 0;                                                     // 0x0067274c: move $v0, $zero
label_0x672750:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00672750: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00672754: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00672758: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0067275c: lq $s0, 0($sp)
    return;                                                     // 0x00672760: jr $ra
    sp = sp + 0x50;                                             // 0x00672764: addiu $sp, $sp, 0x50
}