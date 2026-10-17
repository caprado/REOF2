void func_00633540() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00633540: addiu $sp, $sp, -0x30
    a2 = -0x49;                                                 // 0x00633544: addiu $a2, $zero, -0x49
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00633548: sd $ra, 0x20($sp)
    at = 0x31 << 16;                                            // 0x0063354c: lui $at, 0x31
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00633550: sq $s1, 0x10($sp)
    v1 = 0x4650;                                                // 0x00633554: addiu $v1, $zero, 0x4650
    *(vec128_t*)(sp) = s0;                                      // 0x00633558: sq $s0, 0($sp)
    v0 = 0 | 0x8ca0;                                            // 0x0063355c: ori $v0, $zero, 0x8ca0
    a3 = *(int32_t*)((a0) + 0xbb8);                             // 0x00633560: lw $a3, 0xbb8($a0)
    s0 = a1;                                                    // 0x00633564: move $s0, $a1
    s1 = a0;                                                    // 0x00633568: move $s1, $a0
    a1 = 5;                                                     // 0x0063356c: addiu $a1, $zero, 5
    a2 = a3 & a2;                                               // 0x00633570: and $a2, $a3, $a2
    *(uint32_t*)((a0) + 0xbb8) = a2;                            // 0x00633574: sw $a2, 0xbb8($a0)
    a2 = *(int32_t*)((a0) + 0xbb8);                             // 0x00633578: lw $a2, 0xbb8($a0)
    a2 = a2 | 0x20;                                             // 0x0063357c: ori $a2, $a2, 0x20
    *(uint32_t*)((a0) + 0xbb8) = a2;                            // 0x00633580: sw $a2, 0xbb8($a0)
    a2 = g_003137ac;  // Global at 0x003137ac                   // 0x00633584: lbu $a2, 0x37ac($at)
    if (a2 == 0) v1 = v0;                                       // 0x00633588: movz $v1, $v0, $a2
    func_006340e0();  // 6340e0                                 // 0x0063358c: jal 0x6340e0
    *(uint16_t*)((a0) + 0xc6e) = v1;                            // 0x00633590: sh $v1, 0xc6e($a0)
    func_001afb80();  // 1afb80                                 // 0x00633594: jal 0x1afb80
    a0 = s1;                                                    // 0x00633598: move $a0, $s1
    v1 = 1;                                                     // 0x0063359c: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x6335b0;                          // 0x006335a0: bne $v0, $v1, 0x6335b0
    /* nop */                                                   // 0x006335a4: nop 
    func_005c8a10();  // 5c8a10                                 // 0x006335a8: jal 0x5c8a10
    /* nop */                                                   // 0x006335ac: nop 
label_0x6335b0:
    func_001afb10();  // 1afb10                                 // 0x006335b0: jal 0x1afb10
    /* nop */                                                   // 0x006335b4: nop 
    v1 = 1;                                                     // 0x006335b8: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x633634;                          // 0x006335bc: bne $v0, $v1, 0x633634
    a0 = s1;                                                    // 0x006335c0: move $a0, $s1
    a2 = *(int32_t*)((s1) + 0xbb8);                             // 0x006335c4: lw $a2, 0xbb8($s1)
    v1 = -0x21;                                                 // 0x006335c8: addiu $v1, $zero, -0x21
    v0 = 1 << 16;                                               // 0x006335cc: lui $v0, 1
    a0 = s1;                                                    // 0x006335d0: move $a0, $s1
    a1 = 0;                                                     // 0x006335d4: move $a1, $zero
    v1 = a2 & v1;                                               // 0x006335d8: and $v1, $a2, $v1
    *(uint32_t*)((s1) + 0xbb8) = v1;                            // 0x006335dc: sw $v1, 0xbb8($s1)
    v1 = *(int32_t*)((s1) + 0xbb8);                             // 0x006335e0: lw $v1, 0xbb8($s1)
    v0 = v1 | v0;                                               // 0x006335e4: or $v0, $v1, $v0
    func_005ca1f0();  // 5ca1f0                                 // 0x006335e8: jal 0x5ca1f0
    *(uint32_t*)((s1) + 0xbb8) = v0;                            // 0x006335ec: sw $v0, 0xbb8($s1)
    v1 = 0xa0;                                                  // 0x006335f0: addiu $v1, $zero, 0xa0
    v0 = 4;                                                     // 0x006335f4: addiu $v0, $zero, 4
    *(uint8_t*)((s1) + 0x54b) = v1;                             // 0x006335f8: sb $v1, 0x54b($s1)
    a0 = s1;                                                    // 0x006335fc: move $a0, $s1
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x00633600: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x00633604: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00633608: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x0063360c: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00633610: sb $zero, 0xb($s1)
    a0 = s1;                                                    // 0x00633614: move $a0, $s1
    func_0065d140();  // 65d140                                 // 0x00633618: jal 0x65d140
    a1 = 1;                                                     // 0x0063361c: addiu $a1, $zero, 1
    a0 = s1;                                                    // 0x00633620: move $a0, $s1
    func_005ca1f0();  // 5ca1f0                                 // 0x00633624: jal 0x5ca1f0
    a1 = 0;                                                     // 0x00633628: move $a1, $zero
    goto label_0x633720;                                        // 0x0063362c: b 0x633720
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00633630: ld $ra, 0x20($sp)
label_0x633634:
    func_006332c0();  // 6332c0                                 // 0x00633634: jal 0x6332c0
    /* nop */                                                   // 0x00633638: nop 
    v0 = 2;                                                     // 0x0063363c: addiu $v0, $zero, 2
    v1 = s0 & 0xff;                                             // 0x00633640: andi $v1, $s0, 0xff
    if (v1 == v0) goto label_0x6336b8;                          // 0x00633644: beq $v1, $v0, 0x6336b8
    *(uint8_t*)((s1) + 0xbb3) = v0;                             // 0x00633648: sb $v0, 0xbb3($s1)
    v0 = 1;                                                     // 0x0063364c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x633690;                          // 0x00633650: beq $v1, $v0, 0x633690
    /* nop */                                                   // 0x00633654: nop 
    if (v1 == 0) goto label_0x633668;                           // 0x00633658: beqz $v1, 0x633668
    /* nop */                                                   // 0x0063365c: nop 
    goto label_0x6336bc;                                        // 0x00633660: b 0x6336bc
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x00633664: sb $zero, 0x54b($s1)
label_0x633668:
    v1 = 3;                                                     // 0x00633668: addiu $v1, $zero, 3
    v0 = 0x11;                                                  // 0x0063366c: addiu $v0, $zero, 0x11
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00633670: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x00633674: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x00633678: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x0063367c: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x00633680: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x00633684: sb $zero, 0xb($s1)
    goto label_0x63370c;                                        // 0x00633688: b 0x63370c
    a0 = s1;                                                    // 0x0063368c: move $a0, $s1
label_0x633690:
    v1 = 3;                                                     // 0x00633690: addiu $v1, $zero, 3
    v0 = 0x10;                                                  // 0x00633694: addiu $v0, $zero, 0x10
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00633698: sb $v1, 8($s1)
    a0 = s1;                                                    // 0x0063369c: move $a0, $s1
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006336a0: sb $v0, 9($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x006336a4: sb $zero, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006336a8: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006336ac: sb $zero, 0xb($s1)
    goto label_0x633708;                                        // 0x006336b0: b 0x633708
    /* nop */                                                   // 0x006336b4: nop 
label_0x6336b8:
    *(uint8_t*)((s1) + 0x54b) = 0;                              // 0x006336b8: sb $zero, 0x54b($s1)
label_0x6336bc:
    v1 = -2;                                                    // 0x006336bc: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s1) + 0x544);                             // 0x006336c0: lh $a1, 0x544($s1)
    v0 = 1;                                                     // 0x006336c4: addiu $v0, $zero, 1
    a0 = s1;                                                    // 0x006336c8: move $a0, $s1
    v1 = a1 & v1;                                               // 0x006336cc: and $v1, $a1, $v1
    *(uint16_t*)((s1) + 0x544) = v1;                            // 0x006336d0: sh $v1, 0x544($s1)
    *(uint8_t*)((s1) + 8) = v0;                                 // 0x006336d4: sb $v0, 8($s1)
    *(uint8_t*)((s1) + 9) = 0;                                  // 0x006336d8: sb $zero, 9($s1)
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x006336dc: sb $v0, 0xa($s1)
    func_0063b140();  // 63b140                                 // 0x006336e0: jal 0x63b140
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x006336e4: sb $zero, 0xb($s1)
    v0 = 0x4120 << 16;                                          // 0x006336e8: lui $v0, 0x4120
    a0 = s1;                                                    // 0x006336ec: move $a0, $s1
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x006336f0: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x006336f4: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x006336f8: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x006336fc: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x00633700: jal 0x55efb0
    a0 = s1;                                                    // 0x00633704: move $a0, $s1
label_0x633708:
    a0 = s1;                                                    // 0x00633708: move $a0, $s1
label_0x63370c:
    func_0065d140();  // 65d140                                 // 0x0063370c: jal 0x65d140
    a1 = 1;                                                     // 0x00633710: addiu $a1, $zero, 1
    func_00633520();  // 633520                                 // 0x00633714: jal 0x633520
    a0 = s1;                                                    // 0x00633718: move $a0, $s1
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0063371c: ld $ra, 0x20($sp)
label_0x633720:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00633720: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00633724: lq $s0, 0($sp)
    return;                                                     // 0x00633728: jr $ra
    sp = sp + 0x30;                                             // 0x0063372c: addiu $sp, $sp, 0x30
}