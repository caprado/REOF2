void func_00680390() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00680390: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x00680394: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00680398: sd $ra, 0x10($sp)
    a3 = 1;                                                     // 0x0068039c: addiu $a3, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x006803a0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x006803a4: sh $v1, 0x546($a0)
    v1 = 0xff;                                                  // 0x006803a8: addiu $v1, $zero, 0xff
    *(uint8_t*)((a0) + 0xbbd) = a3;                             // 0x006803ac: sb $a3, 0xbbd($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x006803b0: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006803b4: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x006803b8: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x006803bc: sw $v1, 0xcb0($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x006803c0: lw $v1, 0xcb0($a0)
    v1 = v1 | 8;                                                // 0x006803c4: ori $v1, $v1, 8
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x006803c8: sw $v1, 0xcb0($a0)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x006803cc: lbu $v1, 0xa($a0)
    at = ((unsigned)v1 < (unsigned)7) ? 1 : 0;                  // 0x006803d0: sltiu $at, $v1, 7
    if (at == 0) goto label_0x6806b4;                           // 0x006803d4: beqz $at, 0x6806b4
    s0 = a0;                                                    // 0x006803d8: move $s0, $a0
    a1 = 0x75 << 16;                                            // 0x006803dc: lui $a1, 0x75
    v1 = v1 << 2;                                               // 0x006803e0: sll $v1, $v1, 2
    a1 = 0x00753a20;  // a1 + 0x3a20                            // 0x006803e4: addiu $a1, $a1, 0x3a20
    v1 = v1 + a1;                                               // 0x006803e8: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x006803ec: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x006803f0: jr $v1
    /* nop */                                                   // 0x006803f4: nop 
label_0x6803f8:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x006803f8: sb $zero, 1($s0)
    v1 = 0x76 << 16;                                            // 0x006803fc: lui $v1, 0x76
    *(uint8_t*)((s0) + 0xc55) = 0;                              // 0x00680400: sb $zero, 0xc55($s0)
    v1 = 0x0076065e;  // v1 + 0x65e                             // 0x00680404: addiu $v1, $v1, 0x65e
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x00680408: lbu $a1, 0xbb0($s0)
    a0 = a1 << 1;                                               // 0x0068040c: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x00680410: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x00680414: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x00680418: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x0068041c: lbu $v1, 0($v1)
    if (v1 == 0) goto label_0x6806b4;                           // 0x00680420: beqz $v1, 0x6806b4
    /* nop */                                                   // 0x00680424: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00680428: lbu $v1, 0xa($s0)
    a0 = 0x76 << 16;                                            // 0x0068042c: lui $a0, 0x76
    a0 = 0x00760671;  // a0 + 0x671                             // 0x00680430: addiu $a0, $a0, 0x671
    v1 = v1 + 1;                                                // 0x00680434: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00680438: sb $v1, 0xa($s0)
    a2 = *(uint8_t*)((s0) + 0xbb0);                             // 0x0068043c: lbu $a2, 0xbb0($s0)
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00680440: lbu $v1, -0x5f20($gp)
    a1 = a2 << 1;                                               // 0x00680444: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x00680448: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x0068044c: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x00680450: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x00680454: lbu $a0, 0($a0)
    a1 = (int64_t)a0 << 0x30;                                   // 0x00680458: dsll32 $a1, $a0, 0x10
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0068045c: dsra32 $a1, $a1, 0x10
    a0 = a1 << 4;                                               // 0x00680460: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x00680464: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x00680468: sll $a0, $a0, 2
    lo = a0 / v1; hi = a0 % v1;                                 // 0x0068046c: div $zero, $a0, $v1
    /* nop */                                                   // 0x00680470: nop 
    /* nop */                                                   // 0x00680474: nop 
    v1 = lo;                                                    // 0x00680478: mflo $v1
    goto label_0x6806b4;                                        // 0x0068047c: b 0x6806b4
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00680480: sh $v1, 0xe($s0)
label_0x680484:
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00680484: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00680488: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0068048c: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00680490: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00680494: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6806b4;                            // 0x00680498: bgtz $v1, 0x6806b4
    /* nop */                                                   // 0x0068049c: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006804a0: lbu $v0, 0xa($s0)
    a1 = 0x14;                                                  // 0x006804a4: addiu $a1, $zero, 0x14
    a2 = 0;                                                     // 0x006804a8: move $a2, $zero
    v0 = v0 + 1;                                                // 0x006804ac: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006804b0: sb $v0, 0xa($s0)
    func_00686670();  // 686670                                 // 0x006804b4: jal 0x686670
    *(uint8_t*)((s0) + 1) = a3;                                 // 0x006804b8: sb $a3, 1($s0)
    func_0055efb0();  // 55efb0                                 // 0x006804bc: jal 0x55efb0
    a0 = s0;                                                    // 0x006804c0: move $a0, $s0
    goto label_0x6806b8;                                        // 0x006804c4: b 0x6806b8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006804c8: ld $ra, 0x10($sp)
label_0x6804cc:
    v0 = 0x3f80 << 16;                                          // 0x006804cc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006804d0: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006804d4: jal 0x55eb00
    /* nop */                                                   // 0x006804d8: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x006804dc: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x006804e0: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x006804e4: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x6806b4;                          // 0x006804e8: bne $a0, $v1, 0x6806b4
    /* nop */                                                   // 0x006804ec: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006804f0: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x006804f4: move $a0, $s0
    a1 = 3;                                                     // 0x006804f8: addiu $a1, $zero, 3
    a2 = 0;                                                     // 0x006804fc: move $a2, $zero
    v0 = v0 + 1;                                                // 0x00680500: addiu $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x00680504: jal 0x686670
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00680508: sb $v0, 0xa($s0)
    goto label_0x6806b4;                                        // 0x0068050c: b 0x6806b4
    /* nop */                                                   // 0x00680510: nop 
label_0x680514:
    v0 = 0x3f80 << 16;                                          // 0x00680514: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00680518: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0068051c: jal 0x55eb00
    /* nop */                                                   // 0x00680520: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00680524: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00680528: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x6806b4;                           // 0x0068052c: blez $v1, 0x6806b4
    /* nop */                                                   // 0x00680530: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00680534: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00680538: move $a0, $s0
    a1 = 0x32;                                                  // 0x0068053c: addiu $a1, $zero, 0x32
    a2 = 0;                                                     // 0x00680540: move $a2, $zero
    v0 = v0 + 1;                                                // 0x00680544: addiu $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x00680548: jal 0x686670
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0068054c: sb $v0, 0xa($s0)
    func_0055efb0();  // 55efb0                                 // 0x00680550: jal 0x55efb0
    a0 = s0;                                                    // 0x00680554: move $a0, $s0
    goto label_0x6806b4;                                        // 0x00680558: b 0x6806b4
    /* nop */                                                   // 0x0068055c: nop 
label_0x680560:
    v0 = 0x3f80 << 16;                                          // 0x00680560: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00680564: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00680568: jal 0x55eb00
    /* nop */                                                   // 0x0068056c: nop 
    a0 = (int64_t)v0 << 0x38;                                   // 0x00680570: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x00680574: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00680578: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x6806b4;                          // 0x0068057c: bne $a0, $v1, 0x6806b4
    /* nop */                                                   // 0x00680580: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00680584: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00680588: move $a0, $s0
    a1 = 0x33;                                                  // 0x0068058c: addiu $a1, $zero, 0x33
    a2 = 0;                                                     // 0x00680590: move $a2, $zero
    v0 = v0 + 1;                                                // 0x00680594: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00680598: sb $v0, 0xa($s0)
    a3 = *(uint8_t*)((s0) + 0xbca);                             // 0x0068059c: lbu $a3, 0xbca($s0)
    v0 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x006805a0: lbu $v0, -0x5f20($gp)
    v1 = a3 << 4;                                               // 0x006805a4: sll $v1, $a3, 4
    v1 = v1 - a3;                                               // 0x006805a8: subu $v1, $v1, $a3
    v1 = v1 << 2;                                               // 0x006805ac: sll $v1, $v1, 2
    lo = v1 / v0; hi = v1 % v0;                                 // 0x006805b0: div $zero, $v1, $v0
    /* nop */                                                   // 0x006805b4: nop 
    /* nop */                                                   // 0x006805b8: nop 
    v0 = lo;                                                    // 0x006805bc: mflo $v0
    func_00686670();  // 686670                                 // 0x006805c0: jal 0x686670
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x006805c4: sh $v0, 0xe($s0)
    func_0055efb0();  // 55efb0                                 // 0x006805c8: jal 0x55efb0
    a0 = s0;                                                    // 0x006805cc: move $a0, $s0
    goto label_0x6806b4;                                        // 0x006805d0: b 0x6806b4
    /* nop */                                                   // 0x006805d4: nop 
label_0x6805d8:
    v0 = 0x3f80 << 16;                                          // 0x006805d8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x006805dc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x006805e0: jal 0x55eb00
    /* nop */                                                   // 0x006805e4: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x006805e8: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x006805ec: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x006805f0: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x006805f4: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006805f8: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x6806b4;                            // 0x006805fc: bgtz $v1, 0x6806b4
    /* nop */                                                   // 0x00680600: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x00680604: lbu $v0, 0xa($s0)
    a2 = 0x49 << 16;                                            // 0x00680608: lui $a2, 0x49
    a1 = 1;                                                     // 0x0068060c: addiu $a1, $zero, 1
    a2 = 0x0048fff0;  // a2 + -0x10                             // 0x00680610: addiu $a2, $a2, -0x10
    v0 = v0 + 1;                                                // 0x00680614: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00680618: sb $v0, 0xa($s0)
    a0 = *(uint8_t*)((s0) + 0xbc9);                             // 0x0068061c: lbu $a0, 0xbc9($s0)
    v1 = a0 >> 5;                                               // 0x00680620: sra $v1, $a0, 5
    v0 = a0 & 0x1f;                                             // 0x00680624: andi $v0, $a0, 0x1f
    a3 = v1 << 2;                                               // 0x00680628: sll $a3, $v1, 2
    v1 = a1 << v0;                                              // 0x0068062c: sllv $v1, $a1, $v0
    v0 = a2 + a3;                                               // 0x00680630: addu $v0, $a2, $a3
    v0 = *(int32_t*)(v0);                                       // 0x00680634: lw $v0, 0($v0)
    v0 = v0 & v1;                                               // 0x00680638: and $v0, $v0, $v1
    if (v0 != 0) goto label_0x68064c;                           // 0x0068063c: bnez $v0, 0x68064c
    /* nop */                                                   // 0x00680640: nop 
    func_005433f0();  // 5433f0                                 // 0x00680644: jal 0x5433f0
    /* nop */                                                   // 0x00680648: nop 
label_0x68064c:
    a0 = s0;                                                    // 0x0068064c: move $a0, $s0
    a1 = 0x37;                                                  // 0x00680650: addiu $a1, $zero, 0x37
    func_00686670();  // 686670                                 // 0x00680654: jal 0x686670
    a2 = 0;                                                     // 0x00680658: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x0068065c: jal 0x55efb0
    a0 = s0;                                                    // 0x00680660: move $a0, $s0
    goto label_0x6806b4;                                        // 0x00680664: b 0x6806b4
    /* nop */                                                   // 0x00680668: nop 
label_0x68066c:
    a1 = *(int32_t*)((s0) + 0xcb0);                             // 0x0068066c: lw $a1, 0xcb0($s0)
    v0 = 0x3f80 << 16;                                          // 0x00680670: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00680674: mtc1 $v0, $f12
    v1 = -9;                                                    // 0x00680678: addiu $v1, $zero, -9
    v0 = a1 & v1;                                               // 0x0068067c: and $v0, $a1, $v1
    func_0055eb00();  // 55eb00                                 // 0x00680680: jal 0x55eb00
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x00680684: sw $v0, 0xcb0($s0)
    a0 = (int64_t)v0 << 0x38;                                   // 0x00680688: dsll32 $a0, $v0, 0x18
    v1 = 1;                                                     // 0x0068068c: addiu $v1, $zero, 1
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00680690: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x6806b4;                          // 0x00680694: bne $a0, $v1, 0x6806b4
    a0 = s0;                                                    // 0x00680698: move $a0, $s0
    func_00687ca0();  // 687ca0                                 // 0x0068069c: jal 0x687ca0
    a1 = 0;                                                     // 0x006806a0: move $a1, $zero
    a0 = s0;                                                    // 0x006806a4: move $a0, $s0
    a1 = 4;                                                     // 0x006806a8: addiu $a1, $zero, 4
    func_00685980();  // 685980                                 // 0x006806ac: jal 0x685980
    a2 = 0xc;                                                   // 0x006806b0: addiu $a2, $zero, 0xc
label_0x6806b4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006806b4: ld $ra, 0x10($sp)
label_0x6806b8:
    s0 = *(vec128_t*)(sp);                                      // 0x006806b8: lq $s0, 0($sp)
    return;                                                     // 0x006806bc: jr $ra
    sp = sp + 0x20;                                             // 0x006806c0: addiu $sp, $sp, 0x20
}