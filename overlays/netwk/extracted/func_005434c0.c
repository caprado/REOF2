void func_005434c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005434c0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005434c4: sd $ra, 0($sp)
    func_00549b20();  // 549b20                                 // 0x005434c8: jal 0x549b20
    /* nop */                                                   // 0x005434cc: nop 
    at = 0x63 << 16;                                            // 0x005434d0: lui $at, 0x63
    v0 = 0x17;                                                  // 0x005434d4: addiu $v0, $zero, 0x17
    g_0062e23e = 0;  // Global at 0x0062e23e                    // 0x005434d8: sb $zero, -0x1dc2($at)
    at = 0x31 << 16;                                            // 0x005434dc: lui $at, 0x31
    a2 = g_003136e0;  // Global at 0x003136e0                   // 0x005434e0: lw $a2, 0x36e0($at)
    at = 0x31 << 16;                                            // 0x005434e4: lui $at, 0x31
    a1 = g_003136e8;  // Global at 0x003136e8                   // 0x005434e8: lw $a1, 0x36e8($at)
    at = 0x31 << 16;                                            // 0x005434ec: lui $at, 0x31
    a0 = g_003136f8;  // Global at 0x003136f8                   // 0x005434f0: lw $a0, 0x36f8($at)
    at = 0x63 << 16;                                            // 0x005434f4: lui $at, 0x63
    v1 = g_0062e20a;  // Global at 0x0062e20a                   // 0x005434f8: lb $v1, -0x1df6($at)
    at = 0x63 << 16;                                            // 0x005434fc: lui $at, 0x63
    g_0062d898 = a2;  // Global at 0x0062d898                   // 0x00543500: sw $a2, -0x2768($at)
    at = 0x63 << 16;                                            // 0x00543504: lui $at, 0x63
    g_0062d890 = a1;  // Global at 0x0062d890                   // 0x00543508: sw $a1, -0x2770($at)
    at = 0x63 << 16;                                            // 0x0054350c: lui $at, 0x63
    if (v1 == v0) goto label_0x543620;                          // 0x00543510: beq $v1, $v0, 0x543620
    g_0062d8a0 = a0;  // Global at 0x0062d8a0                   // 0x00543514: sw $a0, -0x2760($at)
    v0 = 0xa;                                                   // 0x00543518: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x543610;                          // 0x0054351c: beq $v1, $v0, 0x543610
    v0 = 9;                                                     // 0x00543520: addiu $v0, $zero, 9
    if (v1 == v0) goto label_0x543600;                          // 0x00543524: beq $v1, $v0, 0x543600
    /* nop */                                                   // 0x00543528: nop 
    v0 = 8;                                                     // 0x0054352c: addiu $v0, $zero, 8
    if (v1 == v0) goto label_0x5435f0;                          // 0x00543530: beq $v1, $v0, 0x5435f0
    v0 = 5;                                                     // 0x00543534: addiu $v0, $zero, 5
    if (v1 == v0) goto label_0x5435e0;                          // 0x00543538: beq $v1, $v0, 0x5435e0
    /* nop */                                                   // 0x0054353c: nop 
    v0 = 4;                                                     // 0x00543540: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x5435d0;                          // 0x00543544: beq $v1, $v0, 0x5435d0
    v0 = 1;                                                     // 0x00543548: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5435c0;                          // 0x0054354c: beq $v1, $v0, 0x5435c0
    /* nop */                                                   // 0x00543550: nop 
    if (v1 == 0) goto label_0x5435b0;                           // 0x00543554: beqz $v1, 0x5435b0
    v0 = 3;                                                     // 0x00543558: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5435a0;                          // 0x0054355c: beq $v1, $v0, 0x5435a0
    /* nop */                                                   // 0x00543560: nop 
    v0 = 7;                                                     // 0x00543564: addiu $v0, $zero, 7
    if (v1 == v0) goto label_0x543590;                          // 0x00543568: beq $v1, $v0, 0x543590
    v0 = 6;                                                     // 0x0054356c: addiu $v0, $zero, 6
    if (v1 == v0) goto label_0x543580;                          // 0x00543570: beq $v1, $v0, 0x543580
    /* nop */                                                   // 0x00543574: nop 
    goto label_0x54362c;                                        // 0x00543578: b 0x54362c
    v0 = 0;                                                     // 0x0054357c: move $v0, $zero
label_0x543580:
    func_005b60c0();  // 5b60c0                                 // 0x00543580: jal 0x5b60c0
    /* nop */                                                   // 0x00543584: nop 
    goto label_0x543628;                                        // 0x00543588: b 0x543628
    /* nop */                                                   // 0x0054358c: nop 
label_0x543590:
    func_005b4860();  // 5b4860                                 // 0x00543590: jal 0x5b4860
    /* nop */                                                   // 0x00543594: nop 
    goto label_0x543628;                                        // 0x00543598: b 0x543628
    /* nop */                                                   // 0x0054359c: nop 
label_0x5435a0:
    func_00543100();  // 543100                                 // 0x005435a0: jal 0x543100
    /* nop */                                                   // 0x005435a4: nop 
    goto label_0x543628;                                        // 0x005435a8: b 0x543628
    /* nop */                                                   // 0x005435ac: nop 
label_0x5435b0:
    func_005433f0();  // 5433f0                                 // 0x005435b0: jal 0x5433f0
    /* nop */                                                   // 0x005435b4: nop 
    goto label_0x543628;                                        // 0x005435b8: b 0x543628
    /* nop */                                                   // 0x005435bc: nop 
label_0x5435c0:
    func_00543640();  // 543640                                 // 0x005435c0: jal 0x543640
    /* nop */                                                   // 0x005435c4: nop 
    goto label_0x543628;                                        // 0x005435c8: b 0x543628
    /* nop */                                                   // 0x005435cc: nop 
label_0x5435d0:
    func_00543650();  // 543650                                 // 0x005435d0: jal 0x543650
    /* nop */                                                   // 0x005435d4: nop 
    goto label_0x543628;                                        // 0x005435d8: b 0x543628
    /* nop */                                                   // 0x005435dc: nop 
label_0x5435e0:
    func_005b4020();  // 5b4020                                 // 0x005435e0: jal 0x5b4020
    /* nop */                                                   // 0x005435e4: nop 
    goto label_0x543630;                                        // 0x005435e8: b 0x543630
    ra = *(int64_t*)(sp);                                       // 0x005435ec: ld $ra, 0($sp)
label_0x5435f0:
    func_005b4670();  // 5b4670                                 // 0x005435f0: jal 0x5b4670
    /* nop */                                                   // 0x005435f4: nop 
    goto label_0x543628;                                        // 0x005435f8: b 0x543628
    /* nop */                                                   // 0x005435fc: nop 
label_0x543600:
    func_005b4820();  // 5b4820                                 // 0x00543600: jal 0x5b4820
    /* nop */                                                   // 0x00543604: nop 
    goto label_0x543628;                                        // 0x00543608: b 0x543628
    /* nop */                                                   // 0x0054360c: nop 
label_0x543610:
    func_005b6640();  // 5b6640                                 // 0x00543610: jal 0x5b6640
    /* nop */                                                   // 0x00543614: nop 
    goto label_0x543628;                                        // 0x00543618: b 0x543628
    /* nop */                                                   // 0x0054361c: nop 
label_0x543620:
    func_005431c0();  // 5431c0                                 // 0x00543620: jal 0x5431c0
    /* nop */                                                   // 0x00543624: nop 
label_0x543628:
    v0 = 0;                                                     // 0x00543628: move $v0, $zero
label_0x54362c:
    ra = *(int64_t*)(sp);                                       // 0x0054362c: ld $ra, 0($sp)
label_0x543630:
    return;                                                     // 0x00543630: jr $ra
    sp = sp + 0x10;                                             // 0x00543634: addiu $sp, $sp, 0x10
}