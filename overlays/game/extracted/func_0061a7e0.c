void func_0061a7e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x0061a7e0: addiu $sp, $sp, -0x70
    v0 = 0xff;                                                  // 0x0061a7e4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0061a7e8: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0061a7ec: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0061a7f0: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x0061a7f4: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0061a7f8: sq $s0, 0x10($sp)
    s1 = 0;                                                     // 0x0061a7fc: move $s1, $zero
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0061a800: swc1 $f20, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0061a804: lhu $v1, 0x546($a0)
    s0 = *(uint8_t*)((a0) + 0xa);                               // 0x0061a808: lbu $s0, 0xa($a0)
    v1 = v1 | 8;                                                // 0x0061a80c: ori $v1, $v1, 8
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0061a810: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0061a814: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0061a818: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x61a87c;                           // 0x0061a81c: beqz $v0, 0x61a87c
    /* nop */                                                   // 0x0061a820: nop 
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x0061a824: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x0061a828: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x0061a82c: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x0061a830: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0061a834: move $a0, $s2
    v1 = a1 & v1;                                               // 0x0061a838: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x0061a83c: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0061a840: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0061a844: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061a848: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061a84c: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061a850: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x0061a854: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0061a858: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061a85c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061a860: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0061a864: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0061a868: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0061a86c: jal 0x55efb0
    a0 = s2;                                                    // 0x0061a870: move $a0, $s2
    goto label_0x61af70;                                        // 0x0061a874: b 0x61af70
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0061a878: ld $ra, 0x40($sp)
label_0x61a87c:
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061a87c: lbu $v1, 0xa($s2)
    if (v1 == 0) goto label_0x61a958;                           // 0x0061a880: beqz $v1, 0x61a958
    /* nop */                                                   // 0x0061a884: nop 
    a2 = *(uint8_t*)((s2) + 0xb35);                             // 0x0061a888: lbu $a2, 0xb35($s2)
    a0 = 0x76 << 16;                                            // 0x0061a88c: lui $a0, 0x76
    v0 = 0x40 << 16;                                            // 0x0061a890: lui $v0, 0x40
    a0 = 0x00760631;  // a0 + 0x631                             // 0x0061a894: addiu $a0, $a0, 0x631
    v1 = 0xdb0;                                                 // 0x0061a898: addiu $v1, $zero, 0xdb0
    v0 = 0x00403db0;  // v0 + 0x3db0                            // 0x0061a89c: addiu $v0, $v0, 0x3db0
    a1 = a2 << 1;                                               // 0x0061a8a0: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x0061a8a4: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x0061a8a8: sll $a1, $a1, 5
    a0 = a0 + a1;                                               // 0x0061a8ac: addu $a0, $a0, $a1
    a0 = *(uint8_t*)(a0);                                       // 0x0061a8b0: lbu $a0, 0($a0)
    v1 = lo = (uint64_t)a0 * v1; hi = high32;                   // 0x0061a8b4: mult $v1, $a0, $v1
    s1 = v0 + v1;                                               // 0x0061a8b8: addu $s1, $v0, $v1
    if (s1 != 0) goto label_0x61a8cc;                           // 0x0061a8bc: bnez $s1, 0x61a8cc
    /* nop */                                                   // 0x0061a8c0: nop 
    v0 = 0xff;                                                  // 0x0061a8c4: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061a8c8: sb $v0, 0xa($s2)
label_0x61a8cc:
    v0 = *(uint8_t*)((s2) + 2);                                 // 0x0061a8cc: lbu $v0, 2($s2)
    if (v0 != 0) goto label_0x61a8f4;                           // 0x0061a8d0: bnez $v0, 0x61a8f4
    a0 = s1;                                                    // 0x0061a8d4: move $a0, $s1
    v1 = *(uint8_t*)((s1) + 0xc43);                             // 0x0061a8d8: lbu $v1, 0xc43($s1)
    v0 = *(uint8_t*)((s2) + 3);                                 // 0x0061a8dc: lbu $v0, 3($s2)
    if (v1 == v0) goto label_0x61a8f0;                          // 0x0061a8e0: beq $v1, $v0, 0x61a8f0
    /* nop */                                                   // 0x0061a8e4: nop 
    v0 = 0xff;                                                  // 0x0061a8e8: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061a8ec: sb $v0, 0xa($s2)
label_0x61a8f0:
    a0 = s1;                                                    // 0x0061a8f0: move $a0, $s1
label_0x61a8f4:
    func_00614dd0();  // 614dd0                                 // 0x0061a8f4: jal 0x614dd0
    /* nop */                                                   // 0x0061a8f8: nop 
    if (v0 != 0) goto label_0x61a91c;                           // 0x0061a8fc: bnez $v0, 0x61a91c
    /* nop */                                                   // 0x0061a900: nop 
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061a904: lbu $v1, 0xa($s2)
    at = (v1 < 5) ? 1 : 0;                                      // 0x0061a908: slti $at, $v1, 5
    if (at == 0) goto label_0x61a91c;                           // 0x0061a90c: beqz $at, 0x61a91c
    /* nop */                                                   // 0x0061a910: nop 
    v1 = 5;                                                     // 0x0061a914: addiu $v1, $zero, 5
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061a918: sb $v1, 0xa($s2)
label_0x61a91c:
    a0 = *(uint8_t*)((s2) + 0xb36);                             // 0x0061a91c: lbu $a0, 0xb36($s2)
    v1 = 6;                                                     // 0x0061a920: addiu $v1, $zero, 6
    if (a0 != v1) goto label_0x61a958;                          // 0x0061a924: bne $a0, $v1, 0x61a958
    /* nop */                                                   // 0x0061a928: nop 
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x0061a92c: lbu $a0, 0xa($s2)
    v1 = 4;                                                     // 0x0061a930: addiu $v1, $zero, 4
    if (a0 != v1) goto label_0x61a958;                          // 0x0061a934: bne $a0, $v1, 0x61a958
    /* nop */                                                   // 0x0061a938: nop 
    FPU_F1 = *(float*)((s2) + 0x1e4);  // Load float            // 0x0061a93c: lwc1 $f1, 0x1e4($s2)
    FPU_F0 = *(float*)((s2) + 0x1ec);  // Load float            // 0x0061a940: lwc1 $f0, 0x1ec($s2)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0061a944: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x61a958;                          // 0x0061a948: bc1t 0x61a958
    /* nop */                                                   // 0x0061a94c: nop 
    v1 = 5;                                                     // 0x0061a950: addiu $v1, $zero, 5
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061a954: sb $v1, 0xa($s2)
label_0x61a958:
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x0061a958: lbu $a0, 0xa($s2)
    v1 = s0 & 0xff;                                             // 0x0061a95c: andi $v1, $s0, 0xff
    if (a0 == v1) goto label_0x61a974;                          // 0x0061a960: beq $a0, $v1, 0x61a974
    /* nop */                                                   // 0x0061a964: nop 
    a0 = s2;                                                    // 0x0061a968: move $a0, $s2
    func_0065d140();  // 65d140                                 // 0x0061a96c: jal 0x65d140
    a1 = 1;                                                     // 0x0061a970: addiu $a1, $zero, 1
label_0x61a974:
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x0061a974: lbu $a0, 0xa($s2)
    v1 = 0xff;                                                  // 0x0061a978: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x61af04;                          // 0x0061a97c: beq $a0, $v1, 0x61af04
    /* nop */                                                   // 0x0061a980: nop 
    v1 = 9;                                                     // 0x0061a984: addiu $v1, $zero, 9
    if (a0 == v1) goto label_0x61ae64;                          // 0x0061a988: beq $a0, $v1, 0x61ae64
    /* nop */                                                   // 0x0061a98c: nop 
    v1 = 8;                                                     // 0x0061a990: addiu $v1, $zero, 8
    if (a0 == v1) goto label_0x61ae28;                          // 0x0061a994: beq $a0, $v1, 0x61ae28
    /* nop */                                                   // 0x0061a998: nop 
    v1 = 7;                                                     // 0x0061a99c: addiu $v1, $zero, 7
    if (a0 == v1) goto label_0x61adfc;                          // 0x0061a9a0: beq $a0, $v1, 0x61adfc
    /* nop */                                                   // 0x0061a9a4: nop 
    v1 = 6;                                                     // 0x0061a9a8: addiu $v1, $zero, 6
    if (a0 == v1) goto label_0x61ad58;                          // 0x0061a9ac: beq $a0, $v1, 0x61ad58
    /* nop */                                                   // 0x0061a9b0: nop 
    v1 = 5;                                                     // 0x0061a9b4: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x61ad04;                          // 0x0061a9b8: beq $a0, $v1, 0x61ad04
    /* nop */                                                   // 0x0061a9bc: nop 
    v1 = 4;                                                     // 0x0061a9c0: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x61ac84;                          // 0x0061a9c4: beq $a0, $v1, 0x61ac84
    /* nop */                                                   // 0x0061a9c8: nop 
    v1 = 3;                                                     // 0x0061a9cc: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x61ac04;                          // 0x0061a9d0: beq $a0, $v1, 0x61ac04
    v1 = a0 + 1;                                                // 0x0061a9d4: addiu $v1, $a0, 1
    v1 = 2;                                                     // 0x0061a9d8: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x61aad8;                          // 0x0061a9dc: beq $a0, $v1, 0x61aad8
    /* nop */                                                   // 0x0061a9e0: nop 
    a1 = 1;                                                     // 0x0061a9e4: addiu $a1, $zero, 1
    if (a0 == a1) goto label_0x61aad0;                          // 0x0061a9e8: beq $a0, $a1, 0x61aad0
    /* nop */                                                   // 0x0061a9ec: nop 
    if (a0 == 0) goto label_0x61aa04;                           // 0x0061a9f0: beqz $a0, 0x61aa04
    v1 = a0 + 1;                                                // 0x0061a9f4: addiu $v1, $a0, 1
    goto label_0x61af6c;                                        // 0x0061a9f8: b 0x61af6c
    /* nop */                                                   // 0x0061a9fc: nop 
    v1 = a0 + 1;                                                // 0x0061aa00: addiu $v1, $a0, 1
label_0x61aa04:
    v0 = 0xb0;                                                  // 0x0061aa04: addiu $v0, $zero, 0xb0
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061aa08: sb $v1, 0xa($s2)
    a0 = s2;                                                    // 0x0061aa0c: move $a0, $s2
    *(uint8_t*)((s2) + 0x54b) = v0;                             // 0x0061aa10: sb $v0, 0x54b($s2)
    func_0063b140();  // 63b140                                 // 0x0061aa14: jal 0x63b140
    *(uint8_t*)((s2) + 0xd14) = a1;                             // 0x0061aa18: sb $a1, 0xd14($s2)
    *(uint16_t*)((s2) + 0xb3a) = 0;                             // 0x0061aa1c: sh $zero, 0xb3a($s2)
    *(uint8_t*)((s2) + 0xb36) = 0;                              // 0x0061aa20: sb $zero, 0xb36($s2)
    *(uint8_t*)((s2) + 0xbb7) = 0;                              // 0x0061aa24: sb $zero, 0xbb7($s2)
    a1 = *(uint8_t*)((s2) + 0x149);                             // 0x0061aa28: lbu $a1, 0x149($s2)
    func_006372c0();  // 6372c0                                 // 0x0061aa2c: jal 0x6372c0
    a0 = *(uint8_t*)((s2) + 0x148);                             // 0x0061aa30: lbu $a0, 0x148($s2)
    if (v0 != 0) goto label_0x61aa94;                           // 0x0061aa34: bnez $v0, 0x61aa94
    /* nop */                                                   // 0x0061aa38: nop 
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x0061aa3c: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x0061aa40: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x0061aa44: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x0061aa48: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0061aa4c: move $a0, $s2
    v1 = a1 & v1;                                               // 0x0061aa50: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x0061aa54: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0061aa58: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0061aa5c: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061aa60: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061aa64: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061aa68: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x0061aa6c: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0061aa70: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061aa74: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061aa78: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0061aa7c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0061aa80: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0061aa84: jal 0x55efb0
    a0 = s2;                                                    // 0x0061aa88: move $a0, $s2
    goto label_0x61af6c;                                        // 0x0061aa8c: b 0x61af6c
    /* nop */                                                   // 0x0061aa90: nop 
label_0x61aa94:
    *(uint32_t*)((s2) + 0xb3c) = v0;                            // 0x0061aa94: sw $v0, 0xb3c($s2)
    a0 = 1;                                                     // 0x0061aa98: addiu $a0, $zero, 1
    a1 = *(uint8_t*)((v0) + 0xbb0);                             // 0x0061aa9c: lbu $a1, 0xbb0($v0)
    v1 = 5;                                                     // 0x0061aaa0: addiu $v1, $zero, 5
    *(uint8_t*)((s2) + 0xb35) = a1;                             // 0x0061aaa4: sb $a1, 0xb35($s2)
    *(uint8_t*)((v0) + 0xb34) = a0;                             // 0x0061aaa8: sb $a0, 0xb34($v0)
    *(uint8_t*)((v0) + 0xb36) = a0;                             // 0x0061aaac: sb $a0, 0xb36($v0)
    a0 = *(uint8_t*)((s2) + 3);                                 // 0x0061aab0: lbu $a0, 3($s2)
    *(uint8_t*)((v0) + 0xb35) = a0;                             // 0x0061aab4: sb $a0, 0xb35($v0)
    *(uint32_t*)((v0) + 0xb3c) = s2;                            // 0x0061aab8: sw $s2, 0xb3c($v0)
    *(uint8_t*)((v0) + 0xb38) = v1;                             // 0x0061aabc: sb $v1, 0xb38($v0)
    *(uint32_t*)((s2) + 0x4e4) = 0;                             // 0x0061aac0: sw $zero, 0x4e4($s2)
    *(uint32_t*)((s2) + 0x4e8) = 0;                             // 0x0061aac4: sw $zero, 0x4e8($s2)
    goto label_0x61af6c;                                        // 0x0061aac8: b 0x61af6c
    *(uint32_t*)((s2) + 0x4ec) = 0;                             // 0x0061aacc: sw $zero, 0x4ec($s2)
label_0x61aad0:
    v0 = a0 + 1;                                                // 0x0061aad0: addiu $v0, $a0, 1
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061aad4: sb $v0, 0xa($s2)
label_0x61aad8:
    v0 = *(uint8_t*)((s2) + 0xa);                               // 0x0061aad8: lbu $v0, 0xa($s2)
    a0 = s2;                                                    // 0x0061aadc: move $a0, $s2
    v0 = v0 + 1;                                                // 0x0061aae0: addiu $v0, $v0, 1
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061aae4: sb $v0, 0xa($s2)
    *(uint16_t*)((s2) + 0xe) = 0;                               // 0x0061aae8: sh $zero, 0xe($s2)
    func_0055eff0();  // 55eff0                                 // 0x0061aaec: jal 0x55eff0
    *(uint16_t*)((s2) + 0x10) = 0;                              // 0x0061aaf0: sh $zero, 0x10($s2)
    FPU_F1 = *(float*)((s1) + 0x38);  // Load float             // 0x0061aaf4: lwc1 $f1, 0x38($s1)
    a0 = sp + 0x50;                                             // 0x0061aaf8: addiu $a0, $sp, 0x50
    FPU_F0 = *(float*)((s2) + 0x38);  // Load float             // 0x0061aafc: lwc1 $f0, 0x38($s2)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0061ab00: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x50) = FPU_F0;  // Store float            // 0x0061ab04: swc1 $f0, 0x50($sp)
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x0061ab08: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)((s2) + 0x3c);  // Load float             // 0x0061ab0c: lwc1 $f0, 0x3c($s2)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0061ab10: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x54) = FPU_F0;  // Store float            // 0x0061ab14: swc1 $f0, 0x54($sp)
    FPU_F1 = *(float*)((s1) + 0x40);  // Load float             // 0x0061ab18: lwc1 $f1, 0x40($s1)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x0061ab1c: lwc1 $f0, 0x40($s2)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0061ab20: sub.s $f0, $f1, $f0
    *(uint32_t*)((sp) + 0x54) = 0;                              // 0x0061ab24: sw $zero, 0x54($sp)
    func_00191a70();  // 191a70                                 // 0x0061ab28: jal 0x191a70
    *(float*)((sp) + 0x58) = FPU_F0;  // Store float            // 0x0061ab2c: swc1 $f0, 0x58($sp)
    func_00191e50();  // 191e50                                 // 0x0061ab30: jal 0x191e50
    FPU_F12 = FPU_F0;                                           // 0x0061ab34: mov.s $f12, $f0
    v1 = 0x4316 << 16;                                          // 0x0061ab38: lui $v1, 0x4316
    v0 = 0x3f80 << 16;                                          // 0x0061ab3c: lui $v0, 0x3f80
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x0061ab40: mtc1 $v1, $f2
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0061ab44: mtc1 $v0, $f1
    /* nop */                                                   // 0x0061ab48: nop 
    FPU_F20 = FPU_F0 / FPU_F2;                                  // 0x0061ab4c: div.s $f20, $f0, $f2
    /* nop */                                                   // 0x0061ab50: nop 
    /* nop */                                                   // 0x0061ab54: nop 
    FPU_cond = (FPU_F20 <= FPU_F1);                             // 0x0061ab58: c.le.s $f20, $f1
    if (FPU_cond) goto label_0x61ab68;                          // 0x0061ab5c: bc1t 0x61ab68
    /* nop */                                                   // 0x0061ab60: nop 
    FPU_F20 = FPU_F1;                                           // 0x0061ab64: mov.s $f20, $f1
label_0x61ab68:
    func_00191b30();  // 191b30                                 // 0x0061ab68: jal 0x191b30
    a0 = sp + 0x50;                                             // 0x0061ab6c: addiu $a0, $sp, 0x50
    a2 = *(uint8_t*)((s2) + 0xbb1);                             // 0x0061ab70: lbu $a2, 0xbb1($s2)
    v0 = 0x3f80 << 16;                                          // 0x0061ab74: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0061ab78: mtc1 $v0, $f0
    v1 = 0x72 << 16;                                            // 0x0061ab7c: lui $v1, 0x72
    v1 = 0x0071e7a0;  // v1 + -0x1860                           // 0x0061ab80: addiu $v1, $v1, -0x1860
    a0 = s2;                                                    // 0x0061ab84: move $a0, $s2
    FPU_F12 = FPU_F0 - FPU_F20;                                 // 0x0061ab88: sub.s $f12, $f0, $f20
    v0 = a2 << 2;                                               // 0x0061ab8c: sll $v0, $a2, 2
    a1 = a2 << 5;                                               // 0x0061ab90: sll $a1, $a2, 5
    v0 = v0 + 1;                                                // 0x0061ab94: addiu $v0, $v0, 1
    a1 = v1 + a1;                                               // 0x0061ab98: addu $a1, $v1, $a1
    v0 = v0 << 3;                                               // 0x0061ab9c: sll $v0, $v0, 3
    func_005a5520();  // 5a5520                                 // 0x0061aba0: jal 0x5a5520
    a2 = v1 + v0;                                               // 0x0061aba4: addu $a2, $v1, $v0
    v0 = 0x3f80 << 16;                                          // 0x0061aba8: lui $v0, 0x3f80
    v1 = *(int32_t*)((s1) + 0x34);                              // 0x0061abac: lw $v1, 0x34($s1)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061abb0: mtc1 $v0, $f12
    a0 = s2 + 0x38;                                             // 0x0061abb4: addiu $a0, $s2, 0x38
    a1 = a0;                                                    // 0x0061abb8: move $a1, $a0
    a2 = sp + 0x60;                                             // 0x0061abbc: addiu $a2, $sp, 0x60
    v0 = 0x4000 << 16;                                          // 0x0061abc0: lui $v0, 0x4000
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061abc4: mtc1 $v0, $f13
    v0 = *(int32_t*)((v1) + 0x870);                             // 0x0061abc8: lw $v0, 0x870($v1)
    FPU_F0 = *(float*)((v0) + 0x30);  // Load float             // 0x0061abcc: lwc1 $f0, 0x30($v0)
    *(float*)((sp) + 0x60) = FPU_F0;  // Store float            // 0x0061abd0: swc1 $f0, 0x60($sp)
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x0061abd4: lw $v0, 0x34($s1)
    v0 = *(int32_t*)((v0) + 0x870);                             // 0x0061abd8: lw $v0, 0x870($v0)
    FPU_F0 = *(float*)((v0) + 0x38);  // Load float             // 0x0061abdc: lwc1 $f0, 0x38($v0)
    *(float*)((sp) + 0x68) = FPU_F0;  // Store float            // 0x0061abe0: swc1 $f0, 0x68($sp)
    FPU_F0 = *(float*)((s2) + 0x3c);  // Load float             // 0x0061abe4: lwc1 $f0, 0x3c($s2)
    func_00639b90();  // 639b90                                 // 0x0061abe8: jal 0x639b90
    *(float*)((sp) + 0x64) = FPU_F0;  // Store float            // 0x0061abec: swc1 $f0, 0x64($sp)
    func_0055efb0();  // 55efb0                                 // 0x0061abf0: jal 0x55efb0
    a0 = s2;                                                    // 0x0061abf4: move $a0, $s2
    goto label_0x61af6c;                                        // 0x0061abf8: b 0x61af6c
    /* nop */                                                   // 0x0061abfc: nop 
    v1 = a0 + 1;                                                // 0x0061ac00: addiu $v1, $a0, 1
label_0x61ac04:
    v0 = 0x3f80 << 16;                                          // 0x0061ac04: lui $v0, 0x3f80
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061ac08: sb $v1, 0xa($s2)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061ac0c: mtc1 $v0, $f12
    FPU_F13 = *(float*)((s2) + 0x1f8);  // Load float           // 0x0061ac10: lwc1 $f13, 0x1f8($s2)
    func_005a5620();  // 5a5620                                 // 0x0061ac14: jal 0x5a5620
    a0 = s2;                                                    // 0x0061ac18: move $a0, $s2
    v0 = 0x3f80 << 16;                                          // 0x0061ac1c: lui $v0, 0x3f80
    v1 = *(int32_t*)((s1) + 0x34);                              // 0x0061ac20: lw $v1, 0x34($s1)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061ac24: mtc1 $v0, $f12
    a0 = s2 + 0x38;                                             // 0x0061ac28: addiu $a0, $s2, 0x38
    a1 = a0;                                                    // 0x0061ac2c: move $a1, $a0
    a2 = sp + 0x60;                                             // 0x0061ac30: addiu $a2, $sp, 0x60
    v0 = 0x4000 << 16;                                          // 0x0061ac34: lui $v0, 0x4000
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061ac38: mtc1 $v0, $f13
    v0 = *(int32_t*)((v1) + 0x870);                             // 0x0061ac3c: lw $v0, 0x870($v1)
    FPU_F0 = *(float*)((v0) + 0x30);  // Load float             // 0x0061ac40: lwc1 $f0, 0x30($v0)
    *(float*)((sp) + 0x60) = FPU_F0;  // Store float            // 0x0061ac44: swc1 $f0, 0x60($sp)
    v0 = *(int32_t*)((s1) + 0x34);                              // 0x0061ac48: lw $v0, 0x34($s1)
    v0 = *(int32_t*)((v0) + 0x870);                             // 0x0061ac4c: lw $v0, 0x870($v0)
    FPU_F0 = *(float*)((v0) + 0x38);  // Load float             // 0x0061ac50: lwc1 $f0, 0x38($v0)
    *(float*)((sp) + 0x68) = FPU_F0;  // Store float            // 0x0061ac54: swc1 $f0, 0x68($sp)
    FPU_F0 = *(float*)((s2) + 0x3c);  // Load float             // 0x0061ac58: lwc1 $f0, 0x3c($s2)
    func_00639b90();  // 639b90                                 // 0x0061ac5c: jal 0x639b90
    *(float*)((sp) + 0x64) = FPU_F0;  // Store float            // 0x0061ac60: swc1 $f0, 0x64($sp)
    a0 = s2;                                                    // 0x0061ac64: move $a0, $s2
    func_0063bef0();  // 63bef0                                 // 0x0061ac68: jal 0x63bef0
    a1 = 0x10;                                                  // 0x0061ac6c: addiu $a1, $zero, 0x10
    a0 = s2;                                                    // 0x0061ac70: move $a0, $s2
    func_001b83f0();  // 1b83f0                                 // 0x0061ac74: jal 0x1b83f0
    a1 = 0x18;                                                  // 0x0061ac78: addiu $a1, $zero, 0x18
    goto label_0x61af6c;                                        // 0x0061ac7c: b 0x61af6c
    /* nop */                                                   // 0x0061ac80: nop 
label_0x61ac84:
    FPU_F13 = *(float*)((s2) + 0x1f8);  // Load float           // 0x0061ac84: lwc1 $f13, 0x1f8($s2)
    v0 = 0x3f80 << 16;                                          // 0x0061ac88: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061ac8c: mtc1 $v0, $f12
    func_005a5620();  // 5a5620                                 // 0x0061ac90: jal 0x5a5620
    a0 = s2;                                                    // 0x0061ac94: move $a0, $s2
    a0 = v0 & 0xff;                                             // 0x0061ac98: andi $a0, $v0, 0xff
    v1 = 2;                                                     // 0x0061ac9c: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x61acc0;                          // 0x0061aca0: bne $a0, $v1, 0x61acc0
    /* nop */                                                   // 0x0061aca4: nop 
    a0 = s2;                                                    // 0x0061aca8: move $a0, $s2
    func_0063bef0();  // 63bef0                                 // 0x0061acac: jal 0x63bef0
    a1 = 0x11;                                                  // 0x0061acb0: addiu $a1, $zero, 0x11
    a0 = s2;                                                    // 0x0061acb4: move $a0, $s2
    func_001b83f0();  // 1b83f0                                 // 0x0061acb8: jal 0x1b83f0
    a1 = 0x18;                                                  // 0x0061acbc: addiu $a1, $zero, 0x18
label_0x61acc0:
    a0 = *(int32_t*)((s1) + 0x34);                              // 0x0061acc0: lw $a0, 0x34($s1)
    v1 = 0x63;                                                  // 0x0061acc4: addiu $v1, $zero, 0x63
    a0 = *(int32_t*)((a0) + 0x870);                             // 0x0061acc8: lw $a0, 0x870($a0)
    FPU_F0 = *(float*)((a0) + 0x30);  // Load float             // 0x0061accc: lwc1 $f0, 0x30($a0)
    *(float*)((s2) + 0x38) = FPU_F0;  // Store float            // 0x0061acd0: swc1 $f0, 0x38($s2)
    a0 = *(int32_t*)((s1) + 0x34);                              // 0x0061acd4: lw $a0, 0x34($s1)
    a0 = *(int32_t*)((a0) + 0x870);                             // 0x0061acd8: lw $a0, 0x870($a0)
    FPU_F0 = *(float*)((a0) + 0x38);  // Load float             // 0x0061acdc: lwc1 $f0, 0x38($a0)
    *(float*)((s2) + 0x40) = FPU_F0;  // Store float            // 0x0061ace0: swc1 $f0, 0x40($s2)
    a0 = *(uint8_t*)((s2) + 0xb36);                             // 0x0061ace4: lbu $a0, 0xb36($s2)
    if (a0 != v1) goto label_0x61af6c;                          // 0x0061ace8: bne $a0, $v1, 0x61af6c
    /* nop */                                                   // 0x0061acec: nop 
    *(uint8_t*)((s2) + 0xb36) = 0;                              // 0x0061acf0: sb $zero, 0xb36($s2)
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061acf4: lbu $v1, 0xa($s2)
    v1 = v1 + 1;                                                // 0x0061acf8: addiu $v1, $v1, 1
    goto label_0x61af6c;                                        // 0x0061acfc: b 0x61af6c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061ad00: sb $v1, 0xa($s2)
label_0x61ad04:
    v0 = 4;                                                     // 0x0061ad04: addiu $v0, $zero, 4
    a0 = s2;                                                    // 0x0061ad08: move $a0, $s2
    func_0055eff0();  // 55eff0                                 // 0x0061ad0c: jal 0x55eff0
    *(uint8_t*)((s1) + 0xb36) = v0;                             // 0x0061ad10: sb $v0, 0xb36($s1)
    a1 = *(uint8_t*)((s2) + 0xa);                               // 0x0061ad14: lbu $a1, 0xa($s2)
    v1 = 0x4120 << 16;                                          // 0x0061ad18: lui $v1, 0x4120
    FPU_F13 = v1;  // move to FPU (bit copy)                    // 0x0061ad1c: mtc1 $v1, $f13
    v0 = 0x72 << 16;                                            // 0x0061ad20: lui $v0, 0x72
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061ad24: mtc1 $zero, $f12
    v0 = 0x0071e7a0;  // v0 + -0x1860                           // 0x0061ad28: addiu $v0, $v0, -0x1860
    a0 = s2;                                                    // 0x0061ad2c: move $a0, $s2
    v1 = a1 + 1;                                                // 0x0061ad30: addiu $v1, $a1, 1
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061ad34: sb $v1, 0xa($s2)
    v1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x0061ad38: lbu $v1, 0xbb1($s2)
    v1 = v1 << 2;                                               // 0x0061ad3c: sll $v1, $v1, 2
    v1 = v1 + 2;                                                // 0x0061ad40: addiu $v1, $v1, 2
    v1 = v1 << 3;                                               // 0x0061ad44: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0061ad48: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061ad4c: addu $a1, $v0, $v1
    goto label_0x61af6c;                                        // 0x0061ad50: b 0x61af6c
    /* nop */                                                   // 0x0061ad54: nop 
label_0x61ad58:
    v0 = 0x3f80 << 16;                                          // 0x0061ad58: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061ad5c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061ad60: jal 0x55eb00
    a0 = s2;                                                    // 0x0061ad64: move $a0, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x0061ad68: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0061ad6c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x61ad84;                           // 0x0061ad70: blez $v1, 0x61ad84
    /* nop */                                                   // 0x0061ad74: nop 
    v1 = 8;                                                     // 0x0061ad78: addiu $v1, $zero, 8
    goto label_0x61af6c;                                        // 0x0061ad7c: b 0x61af6c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061ad80: sb $v1, 0xa($s2)
label_0x61ad84:
    v1 = *(int16_t*)((s2) + 0x540);                             // 0x0061ad84: lh $v1, 0x540($s2)
    at = (v1 < 2) ? 1 : 0;                                      // 0x0061ad88: slti $at, $v1, 2
    if (at != 0) goto label_0x61af6c;                           // 0x0061ad8c: bnez $at, 0x61af6c
    /* nop */                                                   // 0x0061ad90: nop 
    FPU_F1 = *(float*)((s2) + 0x1e4);  // Load float            // 0x0061ad94: lwc1 $f1, 0x1e4($s2)
    v1 = 0x41a8 << 16;                                          // 0x0061ad98: lui $v1, 0x41a8
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0061ad9c: mtc1 $v1, $f0
    /* nop */                                                   // 0x0061ada0: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x0061ada4: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x61af6c;                          // 0x0061ada8: bc1t 0x61af6c
    /* nop */                                                   // 0x0061adac: nop 
    v0 = *(uint8_t*)((s2) + 0xa);                               // 0x0061adb0: lbu $v0, 0xa($s2)
    a0 = s2;                                                    // 0x0061adb4: move $a0, $s2
    v0 = v0 + 1;                                                // 0x0061adb8: addiu $v0, $v0, 1
    func_0055eff0();  // 55eff0                                 // 0x0061adbc: jal 0x55eff0
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061adc0: sb $v0, 0xa($s2)
    v1 = *(uint8_t*)((s2) + 0xbb1);                             // 0x0061adc4: lbu $v1, 0xbb1($s2)
    v0 = 0x4120 << 16;                                          // 0x0061adc8: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061adcc: mtc1 $v0, $f13
    a0 = s2;                                                    // 0x0061add0: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061add4: mtc1 $zero, $f12
    v0 = 0x72 << 16;                                            // 0x0061add8: lui $v0, 0x72
    v0 = 0x0071e7a0;  // v0 + -0x1860                           // 0x0061addc: addiu $v0, $v0, -0x1860
    v1 = v1 << 2;                                               // 0x0061ade0: sll $v1, $v1, 2
    v1 = v1 + 3;                                                // 0x0061ade4: addiu $v1, $v1, 3
    v1 = v1 << 3;                                               // 0x0061ade8: sll $v1, $v1, 3
    func_005a4ff0();  // 5a4ff0                                 // 0x0061adec: jal 0x5a4ff0
    a1 = v0 + v1;                                               // 0x0061adf0: addu $a1, $v0, $v1
    goto label_0x61af6c;                                        // 0x0061adf4: b 0x61af6c
    /* nop */                                                   // 0x0061adf8: nop 
label_0x61adfc:
    v0 = 0x3f80 << 16;                                          // 0x0061adfc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061ae00: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061ae04: jal 0x55eb00
    a0 = s2;                                                    // 0x0061ae08: move $a0, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x0061ae0c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0061ae10: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x61af6c;                           // 0x0061ae14: blez $v1, 0x61af6c
    /* nop */                                                   // 0x0061ae18: nop 
    v1 = 0xff;                                                  // 0x0061ae1c: addiu $v1, $zero, 0xff
    goto label_0x61af6c;                                        // 0x0061ae20: b 0x61af6c
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0061ae24: sb $v1, 0xa($s2)
label_0x61ae28:
    v0 = a0 + 1;                                                // 0x0061ae28: addiu $v0, $a0, 1
    a1 = 0;                                                     // 0x0061ae2c: move $a1, $zero
    a0 = s2;                                                    // 0x0061ae30: move $a0, $s2
    func_005a6cd0();  // 5a6cd0                                 // 0x0061ae34: jal 0x5a6cd0
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061ae38: sb $v0, 0xa($s2)
    func_0055eff0();  // 55eff0                                 // 0x0061ae3c: jal 0x55eff0
    a0 = s2;                                                    // 0x0061ae40: move $a0, $s2
    v0 = 0x4120 << 16;                                          // 0x0061ae44: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0061ae48: move $a0, $s2
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061ae4c: mtc1 $v0, $f13
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061ae50: mtc1 $zero, $f12
    func_005a4bf0();  // 5a4bf0                                 // 0x0061ae54: jal 0x5a4bf0
    a1 = 0x1043;                                                // 0x0061ae58: addiu $a1, $zero, 0x1043
    goto label_0x61af6c;                                        // 0x0061ae5c: b 0x61af6c
    /* nop */                                                   // 0x0061ae60: nop 
label_0x61ae64:
    v0 = 0x3f80 << 16;                                          // 0x0061ae64: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0061ae68: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0061ae6c: jal 0x55eb00
    a0 = s2;                                                    // 0x0061ae70: move $a0, $s2
    v1 = (int64_t)v0 << 0x38;                                   // 0x0061ae74: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0061ae78: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x61af6c;                           // 0x0061ae7c: blez $v1, 0x61af6c
    /* nop */                                                   // 0x0061ae80: nop 
    a0 = *(int32_t*)((s2) + 0xbb8);                             // 0x0061ae84: lw $a0, 0xbb8($s2)
    v0 = 0xffef << 16;                                          // 0x0061ae88: lui $v0, 0xffef
    v1 = 0xffefffff;  // v0 | 0xffff                            // 0x0061ae8c: ori $v1, $v0, 0xffff
    v0 = 1;                                                     // 0x0061ae90: addiu $v0, $zero, 1
    v1 = a0 & v1;                                               // 0x0061ae94: and $v1, $a0, $v1
    *(uint32_t*)((s2) + 0xbb8) = v1;                            // 0x0061ae98: sw $v1, 0xbb8($s2)
    v1 = *(uint8_t*)((s2) + 2);                                 // 0x0061ae9c: lbu $v1, 2($s2)
    if (v1 != v0) goto label_0x61aef4;                          // 0x0061aea0: bne $v1, $v0, 0x61aef4
    a0 = s2;                                                    // 0x0061aea4: move $a0, $s2
    a0 = s2;                                                    // 0x0061aea8: move $a0, $s2
    func_005ca1f0();  // 5ca1f0                                 // 0x0061aeac: jal 0x5ca1f0
    a1 = 0;                                                     // 0x0061aeb0: move $a1, $zero
    v0 = 0xa0;                                                  // 0x0061aeb4: addiu $v0, $zero, 0xa0
    v1 = 4;                                                     // 0x0061aeb8: addiu $v1, $zero, 4
    *(uint8_t*)((s2) + 0x54b) = v0;                             // 0x0061aebc: sb $v0, 0x54b($s2)
    a0 = s2;                                                    // 0x0061aec0: move $a0, $s2
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0061aec4: sb $v1, 8($s2)
    v0 = 0xa;                                                   // 0x0061aec8: addiu $v0, $zero, 0xa
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0061aecc: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061aed0: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061aed4: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061aed8: sb $zero, 0xb($s2)
    a0 = s2;                                                    // 0x0061aedc: move $a0, $s2
    func_0065d140();  // 65d140                                 // 0x0061aee0: jal 0x65d140
    a1 = 1;                                                     // 0x0061aee4: addiu $a1, $zero, 1
    goto label_0x61af6c;                                        // 0x0061aee8: b 0x61af6c
    /* nop */                                                   // 0x0061aeec: nop 
    a0 = s2;                                                    // 0x0061aef0: move $a0, $s2
label_0x61aef4:
    func_00633420();  // 633420                                 // 0x0061aef4: jal 0x633420
    a1 = 0xa;                                                   // 0x0061aef8: addiu $a1, $zero, 0xa
    goto label_0x61af6c;                                        // 0x0061aefc: b 0x61af6c
    /* nop */                                                   // 0x0061af00: nop 
label_0x61af04:
    at = 0x31 << 16;                                            // 0x0061af04: lui $at, 0x31
    a2 = 0x1e;                                                  // 0x0061af08: addiu $a2, $zero, 0x1e
    a3 = g_003137ac;  // Global at 0x003137ac                   // 0x0061af0c: lbu $a3, 0x37ac($at)
    a1 = 0x3c;                                                  // 0x0061af10: addiu $a1, $zero, 0x3c
    v1 = -2;                                                    // 0x0061af14: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x0061af18: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0061af1c: move $a0, $s2
    if (a3 == 0) a2 = a1;                                       // 0x0061af20: movz $a2, $a1, $a3
    *(uint8_t*)((s2) + 0x32) = a2;                              // 0x0061af24: sb $a2, 0x32($s2)
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x0061af28: sb $zero, 0x54b($s2)
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x0061af2c: lh $a1, 0x544($s2)
    v1 = a1 & v1;                                               // 0x0061af30: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x0061af34: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0061af38: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0061af3c: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0061af40: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0061af44: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0061af48: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x0061af4c: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0061af50: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0061af54: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0061af58: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0061af5c: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0061af60: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0061af64: jal 0x55efb0
    a0 = s2;                                                    // 0x0061af68: move $a0, $s2
label_0x61af6c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0061af6c: ld $ra, 0x40($sp)
label_0x61af70:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0061af70: lwc1 $f20, 0($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0061af74: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0061af78: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0061af7c: lq $s0, 0x10($sp)
    return;                                                     // 0x0061af80: jr $ra
    sp = sp + 0x70;                                             // 0x0061af84: addiu $sp, $sp, 0x70
}