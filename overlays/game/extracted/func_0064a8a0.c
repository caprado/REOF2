void func_0064a8a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0064a8a0: addiu $sp, $sp, -0x40
    v1 = 0x39 << 16;                                            // 0x0064a8a4: lui $v1, 0x39
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0064a8a8: sd $ra, 0x30($sp)
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x0064a8ac: addiu $v1, $v1, 0x7b40
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0064a8b0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0064a8b4: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0064a8b8: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0064a8bc: sq $s0, 0($sp)
    a2 = *(uint8_t*)((a0) + 0xcba);                             // 0x0064a8c0: lbu $a2, 0xcba($a0)
    v0 = *(int32_t*)((a0) + 0xbbc);                             // 0x0064a8c4: lw $v0, 0xbbc($a0)
    s1 = *(uint8_t*)((a0) + 0xbb2);                             // 0x0064a8c8: lbu $s1, 0xbb2($a0)
    a1 = a2 << 4;                                               // 0x0064a8cc: sll $a1, $a2, 4
    v0 = v0 | 0x100;                                            // 0x0064a8d0: ori $v0, $v0, 0x100
    a1 = a1 - a2;                                               // 0x0064a8d4: subu $a1, $a1, $a2
    *(uint32_t*)((a0) + 0xbbc) = v0;                            // 0x0064a8d8: sw $v0, 0xbbc($a0)
    v0 = a1 << 2;                                               // 0x0064a8dc: sll $v0, $a1, 2
    func_0063b190();  // 63b190                                 // 0x0064a8e0: jal 0x63b190
    s0 = v1 + v0;                                               // 0x0064a8e4: addu $s0, $v1, $v0
    if (v0 == 0) goto label_0x64a948;                           // 0x0064a8e8: beqz $v0, 0x64a948
    /* nop */                                                   // 0x0064a8ec: nop 
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x0064a8f0: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x0064a8f4: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x0064a8f8: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x0064a8fc: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0064a900: move $a0, $s2
    v1 = a1 & v1;                                               // 0x0064a904: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x0064a908: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0064a90c: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0064a910: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0064a914: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0064a918: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0064a91c: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x0064a920: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0064a924: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064a928: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064a92c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064a930: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0064a934: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0064a938: jal 0x55efb0
    a0 = s2;                                                    // 0x0064a93c: move $a0, $s2
    goto label_0x64b9b4;                                        // 0x0064a940: b 0x64b9b4
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0064a944: ld $ra, 0x30($sp)
label_0x64a948:
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0064a948: lbu $v1, 0xa($s2)
    a0 = 0x6e;                                                  // 0x0064a94c: addiu $a0, $zero, 0x6e
    if (v1 == a0) goto label_0x64b970;                          // 0x0064a950: beq $v1, $a0, 0x64b970
    a0 = 0x64;                                                  // 0x0064a954: addiu $a0, $zero, 0x64
    if (v1 == a0) goto label_0x64b928;                          // 0x0064a958: beq $v1, $a0, 0x64b928
    /* nop */                                                   // 0x0064a95c: nop 
    a0 = 0x53;                                                  // 0x0064a960: addiu $a0, $zero, 0x53
    if (v1 == a0) goto label_0x64b904;                          // 0x0064a964: beq $v1, $a0, 0x64b904
    a0 = 0x52;                                                  // 0x0064a968: addiu $a0, $zero, 0x52
    if (v1 == a0) goto label_0x64b7e0;                          // 0x0064a96c: beq $v1, $a0, 0x64b7e0
    /* nop */                                                   // 0x0064a970: nop 
    a0 = 0x51;                                                  // 0x0064a974: addiu $a0, $zero, 0x51
    if (v1 == a0) goto label_0x64b718;                          // 0x0064a978: beq $v1, $a0, 0x64b718
    at = 0x49 << 16;                                            // 0x0064a97c: lui $at, 0x49
    a0 = 0x50;                                                  // 0x0064a980: addiu $a0, $zero, 0x50
    if (v1 == a0) goto label_0x64b5f4;                          // 0x0064a984: beq $v1, $a0, 0x64b5f4
    a0 = 0x47;                                                  // 0x0064a988: addiu $a0, $zero, 0x47
    if (v1 == a0) goto label_0x64b52c;                          // 0x0064a98c: beq $v1, $a0, 0x64b52c
    at = 0x49 << 16;                                            // 0x0064a990: lui $at, 0x49
    a0 = 0x46;                                                  // 0x0064a994: addiu $a0, $zero, 0x46
    if (v1 == a0) goto label_0x64b4dc;                          // 0x0064a998: beq $v1, $a0, 0x64b4dc
    a0 = 0x43;                                                  // 0x0064a99c: addiu $a0, $zero, 0x43
    if (v1 == a0) goto label_0x64b4b8;                          // 0x0064a9a0: beq $v1, $a0, 0x64b4b8
    /* nop */                                                   // 0x0064a9a4: nop 
    a0 = 0x42;                                                  // 0x0064a9a8: addiu $a0, $zero, 0x42
    if (v1 == a0) goto label_0x64b46c;                          // 0x0064a9ac: beq $v1, $a0, 0x64b46c
    a0 = 0x41;                                                  // 0x0064a9b0: addiu $a0, $zero, 0x41
    if (v1 == a0) goto label_0x64b3a4;                          // 0x0064a9b4: beq $v1, $a0, 0x64b3a4
    at = 0x49 << 16;                                            // 0x0064a9b8: lui $at, 0x49
    a0 = 0x40;                                                  // 0x0064a9bc: addiu $a0, $zero, 0x40
    if (v1 == a0) goto label_0x64b354;                          // 0x0064a9c0: beq $v1, $a0, 0x64b354
    a0 = 0x3f;                                                  // 0x0064a9c4: addiu $a0, $zero, 0x3f
    if (v1 == a0) goto label_0x64b330;                          // 0x0064a9c8: beq $v1, $a0, 0x64b330
    /* nop */                                                   // 0x0064a9cc: nop 
    a0 = 0x3e;                                                  // 0x0064a9d0: addiu $a0, $zero, 0x3e
    if (v1 == a0) goto label_0x64b2e4;                          // 0x0064a9d4: beq $v1, $a0, 0x64b2e4
    a0 = 0x3d;                                                  // 0x0064a9d8: addiu $a0, $zero, 0x3d
    if (v1 == a0) goto label_0x64b2c0;                          // 0x0064a9dc: beq $v1, $a0, 0x64b2c0
    /* nop */                                                   // 0x0064a9e0: nop 
    a0 = 0x3c;                                                  // 0x0064a9e4: addiu $a0, $zero, 0x3c
    if (v1 == a0) goto label_0x64b274;                          // 0x0064a9e8: beq $v1, $a0, 0x64b274
    a0 = 0x37;                                                  // 0x0064a9ec: addiu $a0, $zero, 0x37
    if (v1 == a0) goto label_0x64b250;                          // 0x0064a9f0: beq $v1, $a0, 0x64b250
    /* nop */                                                   // 0x0064a9f4: nop 
    a0 = 0x36;                                                  // 0x0064a9f8: addiu $a0, $zero, 0x36
    if (v1 == a0) goto label_0x64b1a0;                          // 0x0064a9fc: beq $v1, $a0, 0x64b1a0
    a0 = 0x35;                                                  // 0x0064aa00: addiu $a0, $zero, 0x35
    if (v1 == a0) goto label_0x64b0d8;                          // 0x0064aa04: beq $v1, $a0, 0x64b0d8
    at = 0x49 << 16;                                            // 0x0064aa08: lui $at, 0x49
    a0 = 0x34;                                                  // 0x0064aa0c: addiu $a0, $zero, 0x34
    if (v1 == a0) goto label_0x64b088;                          // 0x0064aa10: beq $v1, $a0, 0x64b088
    a0 = 0x33;                                                  // 0x0064aa14: addiu $a0, $zero, 0x33
    if (v1 == a0) goto label_0x64b064;                          // 0x0064aa18: beq $v1, $a0, 0x64b064
    /* nop */                                                   // 0x0064aa1c: nop 
    a0 = 0x32;                                                  // 0x0064aa20: addiu $a0, $zero, 0x32
    if (v1 == a0) goto label_0x64b018;                          // 0x0064aa24: beq $v1, $a0, 0x64b018
    a0 = 0x25;                                                  // 0x0064aa28: addiu $a0, $zero, 0x25
    if (v1 == a0) goto label_0x64aff4;                          // 0x0064aa2c: beq $v1, $a0, 0x64aff4
    /* nop */                                                   // 0x0064aa30: nop 
    a0 = 0x24;                                                  // 0x0064aa34: addiu $a0, $zero, 0x24
    if (v1 == a0) goto label_0x64afa8;                          // 0x0064aa38: beq $v1, $a0, 0x64afa8
    a0 = 0x23;                                                  // 0x0064aa3c: addiu $a0, $zero, 0x23
    if (v1 == a0) goto label_0x64af84;                          // 0x0064aa40: beq $v1, $a0, 0x64af84
    /* nop */                                                   // 0x0064aa44: nop 
    a0 = 0x22;                                                  // 0x0064aa48: addiu $a0, $zero, 0x22
    if (v1 == a0) goto label_0x64af38;                          // 0x0064aa4c: beq $v1, $a0, 0x64af38
    a0 = 0x21;                                                  // 0x0064aa50: addiu $a0, $zero, 0x21
    if (v1 == a0) goto label_0x64af14;                          // 0x0064aa54: beq $v1, $a0, 0x64af14
    /* nop */                                                   // 0x0064aa58: nop 
    a0 = 0x20;                                                  // 0x0064aa5c: addiu $a0, $zero, 0x20
    if (v1 == a0) goto label_0x64aec8;                          // 0x0064aa60: beq $v1, $a0, 0x64aec8
    a0 = 0x1f;                                                  // 0x0064aa64: addiu $a0, $zero, 0x1f
    if (v1 == a0) goto label_0x64aea4;                          // 0x0064aa68: beq $v1, $a0, 0x64aea4
    /* nop */                                                   // 0x0064aa6c: nop 
    a0 = 0x1e;                                                  // 0x0064aa70: addiu $a0, $zero, 0x1e
    if (v1 == a0) goto label_0x64ae40;                          // 0x0064aa74: beq $v1, $a0, 0x64ae40
    a0 = 0xf;                                                   // 0x0064aa78: addiu $a0, $zero, 0xf
    if (v1 == a0) goto label_0x64ae1c;                          // 0x0064aa7c: beq $v1, $a0, 0x64ae1c
    /* nop */                                                   // 0x0064aa80: nop 
    a0 = 0xe;                                                   // 0x0064aa84: addiu $a0, $zero, 0xe
    if (v1 == a0) goto label_0x64ad50;                          // 0x0064aa88: beq $v1, $a0, 0x64ad50
    a0 = 0xd;                                                   // 0x0064aa8c: addiu $a0, $zero, 0xd
    if (v1 == a0) goto label_0x64ad2c;                          // 0x0064aa90: beq $v1, $a0, 0x64ad2c
    /* nop */                                                   // 0x0064aa94: nop 
    a0 = 0xc;                                                   // 0x0064aa98: addiu $a0, $zero, 0xc
    if (v1 == a0) goto label_0x64ace0;                          // 0x0064aa9c: beq $v1, $a0, 0x64ace0
    a0 = 0xb;                                                   // 0x0064aaa0: addiu $a0, $zero, 0xb
    if (v1 == a0) goto label_0x64acbc;                          // 0x0064aaa4: beq $v1, $a0, 0x64acbc
    /* nop */                                                   // 0x0064aaa8: nop 
    a0 = 0xa;                                                   // 0x0064aaac: addiu $a0, $zero, 0xa
    if (v1 == a0) goto label_0x64ac58;                          // 0x0064aab0: beq $v1, $a0, 0x64ac58
    a0 = 0xff;                                                  // 0x0064aab4: addiu $a0, $zero, 0xff
    if (v1 == a0) goto label_0x64ac14;                          // 0x0064aab8: beq $v1, $a0, 0x64ac14
    a1 = 1;                                                     // 0x0064aabc: addiu $a1, $zero, 1
    if (v1 == a1) goto label_0x64ab80;                          // 0x0064aac0: beq $v1, $a1, 0x64ab80
    /* nop */                                                   // 0x0064aac4: nop 
    if (v1 == 0) goto label_0x64aad8;                           // 0x0064aac8: beqz $v1, 0x64aad8
    /* nop */                                                   // 0x0064aacc: nop 
    goto label_0x64b9b0;                                        // 0x0064aad0: b 0x64b9b0
    /* nop */                                                   // 0x0064aad4: nop 
label_0x64aad8:
    v0 = 0x1c;                                                  // 0x0064aad8: addiu $v0, $zero, 0x1c
    a0 = s2;                                                    // 0x0064aadc: move $a0, $s2
    *(uint8_t*)((s2) + 0x54b) = v0;                             // 0x0064aae0: sb $v0, 0x54b($s2)
    func_0063b140();  // 63b140                                 // 0x0064aae4: jal 0x63b140
    *(uint8_t*)((s2) + 0xd14) = a1;                             // 0x0064aae8: sb $a1, 0xd14($s2)
    v1 = 0x3f80 << 16;                                          // 0x0064aaec: lui $v1, 0x3f80
    *(uint32_t*)((s2) + 0xbc0) = v1;                            // 0x0064aaf0: sw $v1, 0xbc0($s2)
    v1 = *(uint8_t*)((s2) + 0xa);                               // 0x0064aaf4: lbu $v1, 0xa($s2)
    v1 = v1 + 1;                                                // 0x0064aaf8: addiu $v1, $v1, 1
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064aafc: sb $v1, 0xa($s2)
    v1 = *(uint8_t*)((s2) + 0xb);                               // 0x0064ab00: lbu $v1, 0xb($s2)
    *(uint8_t*)((s2) + 0xcbc) = v1;                             // 0x0064ab04: sb $v1, 0xcbc($s2)
    v1 = *(uint8_t*)((s2) + 0xcbc);                             // 0x0064ab08: lbu $v1, 0xcbc($s2)
    at = ((unsigned)v1 < (unsigned)0xa) ? 1 : 0;                // 0x0064ab0c: sltiu $at, $v1, 0xa
    if (at == 0) goto label_0x64b9b0;                           // 0x0064ab10: beqz $at, 0x64b9b0
    a0 = 0x75 << 16;                                            // 0x0064ab14: lui $a0, 0x75
    v1 = v1 << 2;                                               // 0x0064ab18: sll $v1, $v1, 2
    a0 = 0x007534a0;  // a0 + 0x34a0                            // 0x0064ab1c: addiu $a0, $a0, 0x34a0
    v1 = v1 + a0;                                               // 0x0064ab20: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0064ab24: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x0064ab28: jr $v1
    /* nop */                                                   // 0x0064ab2c: nop 
    a0 = *(uint8_t*)((s2) + 0xc8c);                             // 0x0064ab30: lbu $a0, 0xc8c($s2)
    v1 = *(uint8_t*)((s2) + 0xcba);                             // 0x0064ab34: lbu $v1, 0xcba($s2)
    if (a0 == v1) goto label_0x64b9b0;                          // 0x0064ab38: beq $a0, $v1, 0x64b9b0
    /* nop */                                                   // 0x0064ab3c: nop 
    a1 = *(uint16_t*)((s2) + 0xd96);                            // 0x0064ab40: lhu $a1, 0xd96($s2)
    v1 = 1;                                                     // 0x0064ab44: addiu $v1, $zero, 1
    v0 = 0x2f;                                                  // 0x0064ab48: addiu $v0, $zero, 0x2f
    a0 = s2;                                                    // 0x0064ab4c: move $a0, $s2
    a1 = a1 | 0x40;                                             // 0x0064ab50: ori $a1, $a1, 0x40
    *(uint16_t*)((s2) + 0xd96) = a1;                            // 0x0064ab54: sh $a1, 0xd96($s2)
    a1 = *(uint8_t*)((s2) + 0xcba);                             // 0x0064ab58: lbu $a1, 0xcba($s2)
    *(uint8_t*)((s2) + 0xc8f) = a1;                             // 0x0064ab5c: sb $a1, 0xc8f($s2)
    *(uint8_t*)((s2) + 8) = v1;                                 // 0x0064ab60: sb $v1, 8($s2)
    *(uint8_t*)((s2) + 9) = v0;                                 // 0x0064ab64: sb $v0, 9($s2)
    *(uint8_t*)((s2) + 0xa) = 0;                                // 0x0064ab68: sb $zero, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0064ab6c: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0064ab70: sb $zero, 0xb($s2)
    v1 = 0x40;                                                  // 0x0064ab74: addiu $v1, $zero, 0x40
    goto label_0x64b9b0;                                        // 0x0064ab78: b 0x64b9b0
    *(uint8_t*)((s2) + 0xb) = v1;                               // 0x0064ab7c: sb $v1, 0xb($s2)
label_0x64ab80:
    a1 = *(uint8_t*)((s2) + 0xcbc);                             // 0x0064ab80: lbu $a1, 0xcbc($s2)
    v1 = 0x39 << 16;                                            // 0x0064ab84: lui $v1, 0x39
    v1 = 0x00397b64;  // v1 + 0x7b64                            // 0x0064ab88: addiu $v1, $v1, 0x7b64
    a0 = a1 << 2;                                               // 0x0064ab8c: sll $a0, $a1, 2
    a0 = a0 + a1;                                               // 0x0064ab90: addu $a0, $a0, $a1
    a0 = a0 << 1;                                               // 0x0064ab94: sll $a0, $a0, 1
    *(uint8_t*)((s2) + 0xa) = a0;                               // 0x0064ab98: sb $a0, 0xa($s2)
    a1 = *(uint8_t*)((s2) + 0xc8c);                             // 0x0064ab9c: lbu $a1, 0xc8c($s2)
    a0 = a1 << 4;                                               // 0x0064aba0: sll $a0, $a1, 4
    a0 = a0 - a1;                                               // 0x0064aba4: subu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x0064aba8: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0064abac: addu $v1, $v1, $a0
    v1 = *(int16_t*)(v1);                                       // 0x0064abb0: lh $v1, 0($v1)
    if (v1 != 0) goto label_0x64abcc;                           // 0x0064abb4: bnez $v1, 0x64abcc
    /* nop */                                                   // 0x0064abb8: nop 
    a0 = *(int32_t*)((s2) + 0xbbc);                             // 0x0064abbc: lw $a0, 0xbbc($s2)
    v1 = 0x10 << 16;                                            // 0x0064abc0: lui $v1, 0x10
    v1 = a0 | v1;                                               // 0x0064abc4: or $v1, $a0, $v1
    *(uint32_t*)((s2) + 0xbbc) = v1;                            // 0x0064abc8: sw $v1, 0xbbc($s2)
label_0x64abcc:
    a0 = *(uint8_t*)((s2) + 0xa);                               // 0x0064abcc: lbu $a0, 0xa($s2)
    v1 = 0x5a;                                                  // 0x0064abd0: addiu $v1, $zero, 0x5a
    if (a0 == v1) goto label_0x64ac0c;                          // 0x0064abd4: beq $a0, $v1, 0x64ac0c
    v1 = 0x32;                                                  // 0x0064abd8: addiu $v1, $zero, 0x32
    v1 = 0x28;                                                  // 0x0064abdc: addiu $v1, $zero, 0x28
    if (a0 == v1) goto label_0x64ac04;                          // 0x0064abe0: beq $a0, $v1, 0x64ac04
    v1 = 0x6e;                                                  // 0x0064abe4: addiu $v1, $zero, 0x6e
    v1 = 0x14;                                                  // 0x0064abe8: addiu $v1, $zero, 0x14
    if (a0 == v1) goto label_0x64abfc;                          // 0x0064abec: beq $a0, $v1, 0x64abfc
    v1 = 0x64;                                                  // 0x0064abf0: addiu $v1, $zero, 0x64
    goto label_0x64b9b0;                                        // 0x0064abf4: b 0x64b9b0
    /* nop */                                                   // 0x0064abf8: nop 
label_0x64abfc:
    goto label_0x64b9b0;                                        // 0x0064abfc: b 0x64b9b0
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064ac00: sb $v1, 0xa($s2)
label_0x64ac04:
    goto label_0x64b9b0;                                        // 0x0064ac04: b 0x64b9b0
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064ac08: sb $v1, 0xa($s2)
label_0x64ac0c:
    goto label_0x64b9b0;                                        // 0x0064ac0c: b 0x64b9b0
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064ac10: sb $v1, 0xa($s2)
label_0x64ac14:
    v0 = 0x4120 << 16;                                          // 0x0064ac14: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0064ac18: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064ac1c: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064ac20: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064ac24: jal 0x5a4bf0
    a1 = 0x2051;                                                // 0x0064ac28: addiu $a1, $zero, 0x2051
    func_0055efb0();  // 55efb0                                 // 0x0064ac2c: jal 0x55efb0
    a0 = s2;                                                    // 0x0064ac30: move $a0, $s2
    v0 = 1;                                                     // 0x0064ac34: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0064ac38: move $a0, $s2
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0064ac3c: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0064ac40: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0064ac44: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0064ac48: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0064ac4c: sb $zero, 0xb($s2)
    goto label_0x64b9b0;                                        // 0x0064ac50: b 0x64b9b0
    /* nop */                                                   // 0x0064ac54: nop 
label_0x64ac58:
    v0 = 0x4120 << 16;                                          // 0x0064ac58: lui $v0, 0x4120
    v1 = v1 + 1;                                                // 0x0064ac5c: addiu $v1, $v1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064ac60: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064ac64: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064ac68: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x0064ac6c: move $a0, $s2
    a1 = 0x200d;                                                // 0x0064ac70: addiu $a1, $zero, 0x200d
    func_005a4bf0();  // 5a4bf0                                 // 0x0064ac74: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x0064ac78: sb $zero, 0xbb2($s2)
    v0 = 0x40c0 << 16;                                          // 0x0064ac7c: lui $v0, 0x40c0
    a0 = s2;                                                    // 0x0064ac80: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064ac84: mtc1 $zero, $f12
    a1 = 0x2064;                                                // 0x0064ac88: addiu $a1, $zero, 0x2064
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064ac8c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064ac90: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x0064ac94: sb $s1, 0xbb2($s2)
    t0 = 1;                                                     // 0x0064ac98: addiu $t0, $zero, 1
    a0 = s2;                                                    // 0x0064ac9c: move $a0, $s2
    *(uint8_t*)((s2) + 0x1f0) = t0;                             // 0x0064aca0: sb $t0, 0x1f0($s2)
    a2 = *(uint8_t*)((s2) + 0xcba);                             // 0x0064aca4: lbu $a2, 0xcba($s2)
    a3 = *(uint8_t*)((s2) + 0xcbb);                             // 0x0064aca8: lbu $a3, 0xcbb($s2)
    func_005c8a20();  // 5c8a20                                 // 0x0064acac: jal 0x5c8a20
    a1 = 0;                                                     // 0x0064acb0: move $a1, $zero
    goto label_0x64b9b0;                                        // 0x0064acb4: b 0x64b9b0
    /* nop */                                                   // 0x0064acb8: nop 
label_0x64acbc:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x0064acbc: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x0064acc0: jal 0x55eb00
    a0 = s2;                                                    // 0x0064acc4: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x0064acc8: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x0064accc: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x64b9b0;                           // 0x0064acd0: beqz $v1, 0x64b9b0
    v1 = 0xc;                                                   // 0x0064acd4: addiu $v1, $zero, 0xc
    goto label_0x64b9b0;                                        // 0x0064acd8: b 0x64b9b0
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064acdc: sb $v1, 0xa($s2)
label_0x64ace0:
    v0 = 0x4120 << 16;                                          // 0x0064ace0: lui $v0, 0x4120
    v1 = v1 + 1;                                                // 0x0064ace4: addiu $v1, $v1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064ace8: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064acec: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064acf0: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x0064acf4: move $a0, $s2
    a1 = 0x200d;                                                // 0x0064acf8: addiu $a1, $zero, 0x200d
    func_005a4bf0();  // 5a4bf0                                 // 0x0064acfc: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x0064ad00: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x0064ad04: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0064ad08: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064ad0c: mtc1 $zero, $f12
    a1 = 0x2066;                                                // 0x0064ad10: addiu $a1, $zero, 0x2066
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064ad14: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064ad18: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x0064ad1c: sb $s1, 0xbb2($s2)
    v1 = 1;                                                     // 0x0064ad20: addiu $v1, $zero, 1
    goto label_0x64b9b0;                                        // 0x0064ad24: b 0x64b9b0
    *(uint8_t*)((s2) + 0x1f0) = v1;                             // 0x0064ad28: sb $v1, 0x1f0($s2)
label_0x64ad2c:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x0064ad2c: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x0064ad30: jal 0x55eb00
    a0 = s2;                                                    // 0x0064ad34: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x0064ad38: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x0064ad3c: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x64b9b0;                           // 0x0064ad40: beqz $v1, 0x64b9b0
    v1 = 0xe;                                                   // 0x0064ad44: addiu $v1, $zero, 0xe
    goto label_0x64b9b0;                                        // 0x0064ad48: b 0x64b9b0
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064ad4c: sb $v1, 0xa($s2)
label_0x64ad50:
    a1 = *(uint16_t*)((s2) + 0xcb8);                            // 0x0064ad50: lhu $a1, 0xcb8($s2)
    v0 = 0x72 << 16;                                            // 0x0064ad54: lui $v0, 0x72
    v0 = 0x00726f90;  // v0 + 0x6f90                            // 0x0064ad58: addiu $v0, $v0, 0x6f90
    a0 = a1 << 4;                                               // 0x0064ad5c: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x0064ad60: addu $a0, $a0, $a1
    a0 = a0 << 2;                                               // 0x0064ad64: sll $a0, $a0, 2
    v0 = v0 + a0;                                               // 0x0064ad68: addu $v0, $v0, $a0
    v0 = *(int32_t*)(v0);                                       // 0x0064ad6c: lw $v0, 0($v0)
    v0 = v0 & 0x200;                                            // 0x0064ad70: andi $v0, $v0, 0x200
    if (v0 == 0) goto label_0x64add4;                           // 0x0064ad74: beqz $v0, 0x64add4
    v0 = 0x4120 << 16;                                          // 0x0064ad78: lui $v0, 0x4120
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x0064ad7c: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x0064ad80: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x0064ad84: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x0064ad88: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0064ad8c: move $a0, $s2
    v1 = a1 & v1;                                               // 0x0064ad90: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x0064ad94: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0064ad98: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0064ad9c: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0064ada0: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0064ada4: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0064ada8: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x0064adac: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0064adb0: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064adb4: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064adb8: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064adbc: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0064adc0: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0064adc4: jal 0x55efb0
    a0 = s2;                                                    // 0x0064adc8: move $a0, $s2
    goto label_0x64b9b0;                                        // 0x0064adcc: b 0x64b9b0
    /* nop */                                                   // 0x0064add0: nop 
label_0x64add4:
    v1 = v1 + 1;                                                // 0x0064add4: addiu $v1, $v1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064add8: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064addc: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064ade0: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x0064ade4: move $a0, $s2
    a1 = 0x200d;                                                // 0x0064ade8: addiu $a1, $zero, 0x200d
    func_005a4bf0();  // 5a4bf0                                 // 0x0064adec: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x0064adf0: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x0064adf4: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0064adf8: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064adfc: mtc1 $zero, $f12
    a1 = 0x2067;                                                // 0x0064ae00: addiu $a1, $zero, 0x2067
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064ae04: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064ae08: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x0064ae0c: sb $s1, 0xbb2($s2)
    v1 = 1;                                                     // 0x0064ae10: addiu $v1, $zero, 1
    goto label_0x64b9b0;                                        // 0x0064ae14: b 0x64b9b0
    *(uint8_t*)((s2) + 0x1f0) = v1;                             // 0x0064ae18: sb $v1, 0x1f0($s2)
label_0x64ae1c:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x0064ae1c: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x0064ae20: jal 0x55eb00
    a0 = s2;                                                    // 0x0064ae24: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x0064ae28: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x0064ae2c: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x64b9b0;                           // 0x0064ae30: beqz $v1, 0x64b9b0
    v1 = 0xff;                                                  // 0x0064ae34: addiu $v1, $zero, 0xff
    goto label_0x64b9b0;                                        // 0x0064ae38: b 0x64b9b0
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064ae3c: sb $v1, 0xa($s2)
label_0x64ae40:
    v0 = 0x4120 << 16;                                          // 0x0064ae40: lui $v0, 0x4120
    v1 = v1 + 1;                                                // 0x0064ae44: addiu $v1, $v1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064ae48: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064ae4c: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064ae50: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x0064ae54: move $a0, $s2
    a1 = 0x200d;                                                // 0x0064ae58: addiu $a1, $zero, 0x200d
    func_005a4bf0();  // 5a4bf0                                 // 0x0064ae5c: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x0064ae60: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x0064ae64: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0064ae68: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064ae6c: mtc1 $zero, $f12
    a1 = 0x2064;                                                // 0x0064ae70: addiu $a1, $zero, 0x2064
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064ae74: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064ae78: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x0064ae7c: sb $s1, 0xbb2($s2)
    t0 = 1;                                                     // 0x0064ae80: addiu $t0, $zero, 1
    a0 = s2;                                                    // 0x0064ae84: move $a0, $s2
    *(uint8_t*)((s2) + 0x1f0) = t0;                             // 0x0064ae88: sb $t0, 0x1f0($s2)
    a2 = *(uint8_t*)((s2) + 0xcba);                             // 0x0064ae8c: lbu $a2, 0xcba($s2)
    a3 = *(uint8_t*)((s2) + 0xcbb);                             // 0x0064ae90: lbu $a3, 0xcbb($s2)
    func_005c8a20();  // 5c8a20                                 // 0x0064ae94: jal 0x5c8a20
    a1 = 0;                                                     // 0x0064ae98: move $a1, $zero
    goto label_0x64b9b0;                                        // 0x0064ae9c: b 0x64b9b0
    /* nop */                                                   // 0x0064aea0: nop 
label_0x64aea4:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x0064aea4: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x0064aea8: jal 0x55eb00
    a0 = s2;                                                    // 0x0064aeac: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x0064aeb0: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x0064aeb4: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x64b9b0;                           // 0x0064aeb8: beqz $v1, 0x64b9b0
    v1 = 0x20;                                                  // 0x0064aebc: addiu $v1, $zero, 0x20
    goto label_0x64b9b0;                                        // 0x0064aec0: b 0x64b9b0
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064aec4: sb $v1, 0xa($s2)
label_0x64aec8:
    v0 = 0x4120 << 16;                                          // 0x0064aec8: lui $v0, 0x4120
    v1 = v1 + 1;                                                // 0x0064aecc: addiu $v1, $v1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064aed0: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064aed4: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064aed8: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x0064aedc: move $a0, $s2
    a1 = 0x200d;                                                // 0x0064aee0: addiu $a1, $zero, 0x200d
    func_005a4bf0();  // 5a4bf0                                 // 0x0064aee4: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x0064aee8: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x0064aeec: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0064aef0: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064aef4: mtc1 $zero, $f12
    a1 = 0x2062;                                                // 0x0064aef8: addiu $a1, $zero, 0x2062
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064aefc: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064af00: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x0064af04: sb $s1, 0xbb2($s2)
    v1 = 1;                                                     // 0x0064af08: addiu $v1, $zero, 1
    goto label_0x64b9b0;                                        // 0x0064af0c: b 0x64b9b0
    *(uint8_t*)((s2) + 0x1f0) = v1;                             // 0x0064af10: sb $v1, 0x1f0($s2)
label_0x64af14:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x0064af14: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x0064af18: jal 0x55eb00
    a0 = s2;                                                    // 0x0064af1c: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x0064af20: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x0064af24: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x64b9b0;                           // 0x0064af28: beqz $v1, 0x64b9b0
    v1 = 0x22;                                                  // 0x0064af2c: addiu $v1, $zero, 0x22
    goto label_0x64b9b0;                                        // 0x0064af30: b 0x64b9b0
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064af34: sb $v1, 0xa($s2)
label_0x64af38:
    v0 = 0x4120 << 16;                                          // 0x0064af38: lui $v0, 0x4120
    v1 = v1 + 1;                                                // 0x0064af3c: addiu $v1, $v1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064af40: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064af44: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064af48: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x0064af4c: move $a0, $s2
    a1 = 0x200d;                                                // 0x0064af50: addiu $a1, $zero, 0x200d
    func_005a4bf0();  // 5a4bf0                                 // 0x0064af54: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x0064af58: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x0064af5c: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0064af60: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064af64: mtc1 $zero, $f12
    a1 = 0x2066;                                                // 0x0064af68: addiu $a1, $zero, 0x2066
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064af6c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064af70: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x0064af74: sb $s1, 0xbb2($s2)
    v1 = 1;                                                     // 0x0064af78: addiu $v1, $zero, 1
    goto label_0x64b9b0;                                        // 0x0064af7c: b 0x64b9b0
    *(uint8_t*)((s2) + 0x1f0) = v1;                             // 0x0064af80: sb $v1, 0x1f0($s2)
label_0x64af84:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x0064af84: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x0064af88: jal 0x55eb00
    a0 = s2;                                                    // 0x0064af8c: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x0064af90: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x0064af94: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x64b9b0;                           // 0x0064af98: beqz $v1, 0x64b9b0
    v1 = 0x24;                                                  // 0x0064af9c: addiu $v1, $zero, 0x24
    goto label_0x64b9b0;                                        // 0x0064afa0: b 0x64b9b0
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064afa4: sb $v1, 0xa($s2)
label_0x64afa8:
    v0 = 0x4120 << 16;                                          // 0x0064afa8: lui $v0, 0x4120
    v1 = v1 + 1;                                                // 0x0064afac: addiu $v1, $v1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064afb0: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064afb4: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064afb8: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x0064afbc: move $a0, $s2
    a1 = 0x200d;                                                // 0x0064afc0: addiu $a1, $zero, 0x200d
    func_005a4bf0();  // 5a4bf0                                 // 0x0064afc4: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x0064afc8: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x0064afcc: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0064afd0: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064afd4: mtc1 $zero, $f12
    a1 = 0x2063;                                                // 0x0064afd8: addiu $a1, $zero, 0x2063
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064afdc: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064afe0: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x0064afe4: sb $s1, 0xbb2($s2)
    v1 = 1;                                                     // 0x0064afe8: addiu $v1, $zero, 1
    goto label_0x64b9b0;                                        // 0x0064afec: b 0x64b9b0
    *(uint8_t*)((s2) + 0x1f0) = v1;                             // 0x0064aff0: sb $v1, 0x1f0($s2)
label_0x64aff4:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x0064aff4: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x0064aff8: jal 0x55eb00
    a0 = s2;                                                    // 0x0064affc: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x0064b000: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x0064b004: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x64b9b0;                           // 0x0064b008: beqz $v1, 0x64b9b0
    v1 = 0xff;                                                  // 0x0064b00c: addiu $v1, $zero, 0xff
    goto label_0x64b9b0;                                        // 0x0064b010: b 0x64b9b0
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064b014: sb $v1, 0xa($s2)
label_0x64b018:
    v0 = 0x4120 << 16;                                          // 0x0064b018: lui $v0, 0x4120
    v1 = v1 + 1;                                                // 0x0064b01c: addiu $v1, $v1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064b020: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064b024: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064b028: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x0064b02c: move $a0, $s2
    a1 = 0x200d;                                                // 0x0064b030: addiu $a1, $zero, 0x200d
    func_005a4bf0();  // 5a4bf0                                 // 0x0064b034: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x0064b038: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x0064b03c: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0064b040: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064b044: mtc1 $zero, $f12
    a1 = 0x2064;                                                // 0x0064b048: addiu $a1, $zero, 0x2064
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064b04c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064b050: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x0064b054: sb $s1, 0xbb2($s2)
    v1 = 1;                                                     // 0x0064b058: addiu $v1, $zero, 1
    goto label_0x64b9b0;                                        // 0x0064b05c: b 0x64b9b0
    *(uint8_t*)((s2) + 0x1f0) = v1;                             // 0x0064b060: sb $v1, 0x1f0($s2)
label_0x64b064:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x0064b064: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x0064b068: jal 0x55eb00
    a0 = s2;                                                    // 0x0064b06c: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x0064b070: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x0064b074: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x64b9b0;                           // 0x0064b078: beqz $v1, 0x64b9b0
    v1 = 0x34;                                                  // 0x0064b07c: addiu $v1, $zero, 0x34
    goto label_0x64b9b0;                                        // 0x0064b080: b 0x64b9b0
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064b084: sb $v1, 0xa($s2)
label_0x64b088:
    v0 = 0x4120 << 16;                                          // 0x0064b088: lui $v0, 0x4120
    v1 = v1 + 1;                                                // 0x0064b08c: addiu $v1, $v1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064b090: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064b094: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064b098: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x0064b09c: move $a0, $s2
    a1 = 0x200d;                                                // 0x0064b0a0: addiu $a1, $zero, 0x200d
    func_005a4bf0();  // 5a4bf0                                 // 0x0064b0a4: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x0064b0a8: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x0064b0ac: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0064b0b0: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064b0b4: mtc1 $zero, $f12
    a1 = 0x2065;                                                // 0x0064b0b8: addiu $a1, $zero, 0x2065
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064b0bc: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064b0c0: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x0064b0c4: sb $s1, 0xbb2($s2)
    func_0055efb0();  // 55efb0                                 // 0x0064b0c8: jal 0x55efb0
    a0 = s2;                                                    // 0x0064b0cc: move $a0, $s2
    goto label_0x64b9b0;                                        // 0x0064b0d0: b 0x64b9b0
    /* nop */                                                   // 0x0064b0d4: nop 
label_0x64b0d8:
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x0064b0d8: lbu $v1, 3($s2)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0064b0dc: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x64b114;                          // 0x0064b0e0: bne $v1, $v0, 0x64b114
    /* nop */                                                   // 0x0064b0e4: nop 
    v0 = *(int32_t*)((s2) + 0xf88);                             // 0x0064b0e8: lw $v0, 0xf88($s2)
    v0 = v0 & 0x10;                                             // 0x0064b0ec: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x64b100;                           // 0x0064b0f0: beqz $v0, 0x64b100
    at = 0x39 << 16;                                            // 0x0064b0f4: lui $at, 0x39
    v0 = 0xff;                                                  // 0x0064b0f8: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xb) = v0;                               // 0x0064b0fc: sb $v0, 0xb($s2)
label_0x64b100:
    v0 = 1;                                                     // 0x0064b100: addiu $v0, $zero, 1
    v1 = g_0038ae34;  // Global at 0x0038ae34                   // 0x0064b104: lbu $v1, -0x51cc($at)
    if (v1 != v0) goto label_0x64b114;                          // 0x0064b108: bne $v1, $v0, 0x64b114
    v0 = 0xff;                                                  // 0x0064b10c: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xb) = v0;                               // 0x0064b110: sb $v0, 0xb($s2)
label_0x64b114:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x0064b114: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x0064b118: jal 0x55eb00
    a0 = s2;                                                    // 0x0064b11c: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x0064b120: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x0064b124: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x64b9b0;                           // 0x0064b128: beqz $v1, 0x64b9b0
    /* nop */                                                   // 0x0064b12c: nop 
    a2 = *(uint8_t*)((s2) + 0xcba);                             // 0x0064b130: lbu $a2, 0xcba($s2)
    a0 = s2;                                                    // 0x0064b134: move $a0, $s2
    a3 = *(uint8_t*)((s2) + 0xcbb);                             // 0x0064b138: lbu $a3, 0xcbb($s2)
    a1 = 0;                                                     // 0x0064b13c: move $a1, $zero
    func_005c8a20();  // 5c8a20                                 // 0x0064b140: jal 0x5c8a20
    t0 = 1;                                                     // 0x0064b144: addiu $t0, $zero, 1
    v1 = (int64_t)v0 << 0x38;                                   // 0x0064b148: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0064b14c: dsra32 $v1, $v1, 0x18
    v0 = 3;                                                     // 0x0064b150: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x64b164;                          // 0x0064b154: beq $v1, $v0, 0x64b164
    /* nop */                                                   // 0x0064b158: nop 
    goto label_0x64b170;                                        // 0x0064b15c: b 0x64b170
    v1 = *(uint8_t*)((s2) + 0xb);                               // 0x0064b160: lbu $v1, 0xb($s2)
label_0x64b164:
    v0 = 0x36;                                                  // 0x0064b164: addiu $v0, $zero, 0x36
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0064b168: sb $v0, 0xa($s2)
    v1 = *(uint8_t*)((s2) + 0xb);                               // 0x0064b16c: lbu $v1, 0xb($s2)
label_0x64b170:
    v0 = 0xff;                                                  // 0x0064b170: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x64b180;                          // 0x0064b174: bne $v1, $v0, 0x64b180
    v0 = 0x36;                                                  // 0x0064b178: addiu $v0, $zero, 0x36
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0064b17c: sb $v0, 0xa($s2)
label_0x64b180:
    s1 = *(int16_t*)((s0) + 0x24);                              // 0x0064b180: lh $s1, 0x24($s0)
    func_00588cc0();  // 588cc0                                 // 0x0064b184: jal 0x588cc0
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x0064b188: lbu $a0, 2($s0)
    v1 = *(int16_t*)((v0) + 8);                                 // 0x0064b18c: lh $v1, 8($v0)
    if (s1 != v1) goto label_0x64b9b0;                          // 0x0064b190: bne $s1, $v1, 0x64b9b0
    v1 = 0x36;                                                  // 0x0064b194: addiu $v1, $zero, 0x36
    goto label_0x64b9b0;                                        // 0x0064b198: b 0x64b9b0
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064b19c: sb $v1, 0xa($s2)
label_0x64b1a0:
    a0 = *(uint8_t*)((s2) + 0xcbc);                             // 0x0064b1a0: lbu $a0, 0xcbc($s2)
    v0 = 9;                                                     // 0x0064b1a4: addiu $v0, $zero, 9
    if (a0 != v0) goto label_0x64b208;                          // 0x0064b1a8: bne $a0, $v0, 0x64b208
    v0 = 0x4120 << 16;                                          // 0x0064b1ac: lui $v0, 0x4120
    *(uint8_t*)((s2) + 0x54b) = 0;                              // 0x0064b1b0: sb $zero, 0x54b($s2)
    v1 = -2;                                                    // 0x0064b1b4: addiu $v1, $zero, -2
    a1 = *(int16_t*)((s2) + 0x544);                             // 0x0064b1b8: lh $a1, 0x544($s2)
    v0 = 1;                                                     // 0x0064b1bc: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0064b1c0: move $a0, $s2
    v1 = a1 & v1;                                               // 0x0064b1c4: and $v1, $a1, $v1
    *(uint16_t*)((s2) + 0x544) = v1;                            // 0x0064b1c8: sh $v1, 0x544($s2)
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0064b1cc: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0064b1d0: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0064b1d4: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0064b1d8: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0064b1dc: sb $zero, 0xb($s2)
    v0 = 0x4120 << 16;                                          // 0x0064b1e0: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0064b1e4: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064b1e8: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064b1ec: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064b1f0: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0064b1f4: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0064b1f8: jal 0x55efb0
    a0 = s2;                                                    // 0x0064b1fc: move $a0, $s2
    goto label_0x64b9b0;                                        // 0x0064b200: b 0x64b9b0
    /* nop */                                                   // 0x0064b204: nop 
label_0x64b208:
    v1 = v1 + 1;                                                // 0x0064b208: addiu $v1, $v1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064b20c: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064b210: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064b214: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x0064b218: move $a0, $s2
    a1 = 0x200d;                                                // 0x0064b21c: addiu $a1, $zero, 0x200d
    func_005a4bf0();  // 5a4bf0                                 // 0x0064b220: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x0064b224: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x0064b228: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0064b22c: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064b230: mtc1 $zero, $f12
    a1 = 0x2067;                                                // 0x0064b234: addiu $a1, $zero, 0x2067
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064b238: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064b23c: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x0064b240: sb $s1, 0xbb2($s2)
    v1 = 1;                                                     // 0x0064b244: addiu $v1, $zero, 1
    goto label_0x64b9b0;                                        // 0x0064b248: b 0x64b9b0
    *(uint8_t*)((s2) + 0x1f0) = v1;                             // 0x0064b24c: sb $v1, 0x1f0($s2)
label_0x64b250:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x0064b250: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x0064b254: jal 0x55eb00
    a0 = s2;                                                    // 0x0064b258: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x0064b25c: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x0064b260: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x64b9b0;                           // 0x0064b264: beqz $v1, 0x64b9b0
    v1 = 0xff;                                                  // 0x0064b268: addiu $v1, $zero, 0xff
    goto label_0x64b9b0;                                        // 0x0064b26c: b 0x64b9b0
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064b270: sb $v1, 0xa($s2)
label_0x64b274:
    v0 = 0x4120 << 16;                                          // 0x0064b274: lui $v0, 0x4120
    v1 = v1 + 1;                                                // 0x0064b278: addiu $v1, $v1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064b27c: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064b280: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064b284: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x0064b288: move $a0, $s2
    a1 = 0x200d;                                                // 0x0064b28c: addiu $a1, $zero, 0x200d
    func_005a4bf0();  // 5a4bf0                                 // 0x0064b290: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x0064b294: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x0064b298: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0064b29c: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064b2a0: mtc1 $zero, $f12
    a1 = 0x2064;                                                // 0x0064b2a4: addiu $a1, $zero, 0x2064
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064b2a8: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064b2ac: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x0064b2b0: sb $s1, 0xbb2($s2)
    v1 = 1;                                                     // 0x0064b2b4: addiu $v1, $zero, 1
    goto label_0x64b9b0;                                        // 0x0064b2b8: b 0x64b9b0
    *(uint8_t*)((s2) + 0x1f0) = v1;                             // 0x0064b2bc: sb $v1, 0x1f0($s2)
label_0x64b2c0:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x0064b2c0: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x0064b2c4: jal 0x55eb00
    a0 = s2;                                                    // 0x0064b2c8: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x0064b2cc: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x0064b2d0: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x64b9b0;                           // 0x0064b2d4: beqz $v1, 0x64b9b0
    v1 = 0x3e;                                                  // 0x0064b2d8: addiu $v1, $zero, 0x3e
    goto label_0x64b9b0;                                        // 0x0064b2dc: b 0x64b9b0
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064b2e0: sb $v1, 0xa($s2)
label_0x64b2e4:
    v0 = 0x4120 << 16;                                          // 0x0064b2e4: lui $v0, 0x4120
    v1 = v1 + 1;                                                // 0x0064b2e8: addiu $v1, $v1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064b2ec: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064b2f0: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064b2f4: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x0064b2f8: move $a0, $s2
    a1 = 0x200d;                                                // 0x0064b2fc: addiu $a1, $zero, 0x200d
    func_005a4bf0();  // 5a4bf0                                 // 0x0064b300: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x0064b304: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x0064b308: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0064b30c: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064b310: mtc1 $zero, $f12
    a1 = 0x2062;                                                // 0x0064b314: addiu $a1, $zero, 0x2062
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064b318: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064b31c: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x0064b320: sb $s1, 0xbb2($s2)
    v1 = 1;                                                     // 0x0064b324: addiu $v1, $zero, 1
    goto label_0x64b9b0;                                        // 0x0064b328: b 0x64b9b0
    *(uint8_t*)((s2) + 0x1f0) = v1;                             // 0x0064b32c: sb $v1, 0x1f0($s2)
label_0x64b330:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x0064b330: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x0064b334: jal 0x55eb00
    a0 = s2;                                                    // 0x0064b338: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x0064b33c: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x0064b340: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x64b9b0;                           // 0x0064b344: beqz $v1, 0x64b9b0
    v1 = 0x40;                                                  // 0x0064b348: addiu $v1, $zero, 0x40
    goto label_0x64b9b0;                                        // 0x0064b34c: b 0x64b9b0
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064b350: sb $v1, 0xa($s2)
label_0x64b354:
    v0 = 0x4120 << 16;                                          // 0x0064b354: lui $v0, 0x4120
    v1 = v1 + 1;                                                // 0x0064b358: addiu $v1, $v1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064b35c: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064b360: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064b364: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x0064b368: move $a0, $s2
    a1 = 0x200d;                                                // 0x0064b36c: addiu $a1, $zero, 0x200d
    func_005a4bf0();  // 5a4bf0                                 // 0x0064b370: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x0064b374: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x0064b378: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0064b37c: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064b380: mtc1 $zero, $f12
    a1 = 0x2065;                                                // 0x0064b384: addiu $a1, $zero, 0x2065
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064b388: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064b38c: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x0064b390: sb $s1, 0xbb2($s2)
    func_0055efb0();  // 55efb0                                 // 0x0064b394: jal 0x55efb0
    a0 = s2;                                                    // 0x0064b398: move $a0, $s2
    goto label_0x64b9b0;                                        // 0x0064b39c: b 0x64b9b0
    /* nop */                                                   // 0x0064b3a0: nop 
label_0x64b3a4:
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x0064b3a4: lbu $v1, 3($s2)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0064b3a8: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x64b3e0;                          // 0x0064b3ac: bne $v1, $v0, 0x64b3e0
    /* nop */                                                   // 0x0064b3b0: nop 
    v0 = *(int32_t*)((s2) + 0xf88);                             // 0x0064b3b4: lw $v0, 0xf88($s2)
    v0 = v0 & 0x10;                                             // 0x0064b3b8: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x64b3cc;                           // 0x0064b3bc: beqz $v0, 0x64b3cc
    at = 0x39 << 16;                                            // 0x0064b3c0: lui $at, 0x39
    v0 = 0xff;                                                  // 0x0064b3c4: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xb) = v0;                               // 0x0064b3c8: sb $v0, 0xb($s2)
label_0x64b3cc:
    v0 = 1;                                                     // 0x0064b3cc: addiu $v0, $zero, 1
    v1 = g_0038ae34;  // Global at 0x0038ae34                   // 0x0064b3d0: lbu $v1, -0x51cc($at)
    if (v1 != v0) goto label_0x64b3e0;                          // 0x0064b3d4: bne $v1, $v0, 0x64b3e0
    v0 = 0xff;                                                  // 0x0064b3d8: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xb) = v0;                               // 0x0064b3dc: sb $v0, 0xb($s2)
label_0x64b3e0:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x0064b3e0: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x0064b3e4: jal 0x55eb00
    a0 = s2;                                                    // 0x0064b3e8: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x0064b3ec: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x0064b3f0: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x64b9b0;                           // 0x0064b3f4: beqz $v1, 0x64b9b0
    /* nop */                                                   // 0x0064b3f8: nop 
    a2 = *(uint8_t*)((s2) + 0xcba);                             // 0x0064b3fc: lbu $a2, 0xcba($s2)
    a0 = s2;                                                    // 0x0064b400: move $a0, $s2
    a3 = *(uint8_t*)((s2) + 0xcbb);                             // 0x0064b404: lbu $a3, 0xcbb($s2)
    a1 = 0;                                                     // 0x0064b408: move $a1, $zero
    func_005c8a20();  // 5c8a20                                 // 0x0064b40c: jal 0x5c8a20
    t0 = 1;                                                     // 0x0064b410: addiu $t0, $zero, 1
    v1 = (int64_t)v0 << 0x38;                                   // 0x0064b414: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0064b418: dsra32 $v1, $v1, 0x18
    v0 = 3;                                                     // 0x0064b41c: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x64b430;                          // 0x0064b420: beq $v1, $v0, 0x64b430
    /* nop */                                                   // 0x0064b424: nop 
    goto label_0x64b43c;                                        // 0x0064b428: b 0x64b43c
    v1 = *(uint8_t*)((s2) + 0xb);                               // 0x0064b42c: lbu $v1, 0xb($s2)
label_0x64b430:
    v0 = 0x42;                                                  // 0x0064b430: addiu $v0, $zero, 0x42
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0064b434: sb $v0, 0xa($s2)
    v1 = *(uint8_t*)((s2) + 0xb);                               // 0x0064b438: lbu $v1, 0xb($s2)
label_0x64b43c:
    v0 = 0xff;                                                  // 0x0064b43c: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x64b44c;                          // 0x0064b440: bne $v1, $v0, 0x64b44c
    v0 = 0x42;                                                  // 0x0064b444: addiu $v0, $zero, 0x42
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0064b448: sb $v0, 0xa($s2)
label_0x64b44c:
    s1 = *(int16_t*)((s0) + 0x24);                              // 0x0064b44c: lh $s1, 0x24($s0)
    func_00588cc0();  // 588cc0                                 // 0x0064b450: jal 0x588cc0
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x0064b454: lbu $a0, 2($s0)
    v1 = *(int16_t*)((v0) + 8);                                 // 0x0064b458: lh $v1, 8($v0)
    if (s1 != v1) goto label_0x64b9b0;                          // 0x0064b45c: bne $s1, $v1, 0x64b9b0
    v1 = 0x42;                                                  // 0x0064b460: addiu $v1, $zero, 0x42
    goto label_0x64b9b0;                                        // 0x0064b464: b 0x64b9b0
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064b468: sb $v1, 0xa($s2)
label_0x64b46c:
    v0 = 0x4120 << 16;                                          // 0x0064b46c: lui $v0, 0x4120
    v1 = v1 + 1;                                                // 0x0064b470: addiu $v1, $v1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064b474: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064b478: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064b47c: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x0064b480: move $a0, $s2
    a1 = 0x200d;                                                // 0x0064b484: addiu $a1, $zero, 0x200d
    func_005a4bf0();  // 5a4bf0                                 // 0x0064b488: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x0064b48c: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x0064b490: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0064b494: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064b498: mtc1 $zero, $f12
    a1 = 0x2063;                                                // 0x0064b49c: addiu $a1, $zero, 0x2063
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064b4a0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064b4a4: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x0064b4a8: sb $s1, 0xbb2($s2)
    v1 = 1;                                                     // 0x0064b4ac: addiu $v1, $zero, 1
    goto label_0x64b9b0;                                        // 0x0064b4b0: b 0x64b9b0
    *(uint8_t*)((s2) + 0x1f0) = v1;                             // 0x0064b4b4: sb $v1, 0x1f0($s2)
label_0x64b4b8:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x0064b4b8: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x0064b4bc: jal 0x55eb00
    a0 = s2;                                                    // 0x0064b4c0: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x0064b4c4: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x0064b4c8: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x64b9b0;                           // 0x0064b4cc: beqz $v1, 0x64b9b0
    v1 = 0xff;                                                  // 0x0064b4d0: addiu $v1, $zero, 0xff
    goto label_0x64b9b0;                                        // 0x0064b4d4: b 0x64b9b0
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064b4d8: sb $v1, 0xa($s2)
label_0x64b4dc:
    v0 = 0x4120 << 16;                                          // 0x0064b4dc: lui $v0, 0x4120
    v1 = v1 + 1;                                                // 0x0064b4e0: addiu $v1, $v1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064b4e4: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064b4e8: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064b4ec: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x0064b4f0: move $a0, $s2
    a1 = 0x200d;                                                // 0x0064b4f4: addiu $a1, $zero, 0x200d
    func_005a4bf0();  // 5a4bf0                                 // 0x0064b4f8: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x0064b4fc: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x0064b500: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0064b504: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064b508: mtc1 $zero, $f12
    a1 = 0x206c;                                                // 0x0064b50c: addiu $a1, $zero, 0x206c
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064b510: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064b514: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x0064b518: sb $s1, 0xbb2($s2)
    func_0055efb0();  // 55efb0                                 // 0x0064b51c: jal 0x55efb0
    a0 = s2;                                                    // 0x0064b520: move $a0, $s2
    goto label_0x64b9b0;                                        // 0x0064b524: b 0x64b9b0
    /* nop */                                                   // 0x0064b528: nop 
label_0x64b52c:
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x0064b52c: lbu $v1, 3($s2)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0064b530: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x64b568;                          // 0x0064b534: bne $v1, $v0, 0x64b568
    /* nop */                                                   // 0x0064b538: nop 
    v0 = *(int32_t*)((s2) + 0xf88);                             // 0x0064b53c: lw $v0, 0xf88($s2)
    v0 = v0 & 0x10;                                             // 0x0064b540: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x64b554;                           // 0x0064b544: beqz $v0, 0x64b554
    at = 0x39 << 16;                                            // 0x0064b548: lui $at, 0x39
    v0 = 0xff;                                                  // 0x0064b54c: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xb) = v0;                               // 0x0064b550: sb $v0, 0xb($s2)
label_0x64b554:
    v0 = 1;                                                     // 0x0064b554: addiu $v0, $zero, 1
    v1 = g_0038ae34;  // Global at 0x0038ae34                   // 0x0064b558: lbu $v1, -0x51cc($at)
    if (v1 != v0) goto label_0x64b568;                          // 0x0064b55c: bne $v1, $v0, 0x64b568
    v0 = 0xff;                                                  // 0x0064b560: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xb) = v0;                               // 0x0064b564: sb $v0, 0xb($s2)
label_0x64b568:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x0064b568: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x0064b56c: jal 0x55eb00
    a0 = s2;                                                    // 0x0064b570: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x0064b574: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x0064b578: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x64b9b0;                           // 0x0064b57c: beqz $v1, 0x64b9b0
    /* nop */                                                   // 0x0064b580: nop 
    a2 = *(uint8_t*)((s2) + 0xcba);                             // 0x0064b584: lbu $a2, 0xcba($s2)
    a0 = s2;                                                    // 0x0064b588: move $a0, $s2
    a3 = *(uint8_t*)((s2) + 0xcbb);                             // 0x0064b58c: lbu $a3, 0xcbb($s2)
    a1 = 0;                                                     // 0x0064b590: move $a1, $zero
    func_005c8a20();  // 5c8a20                                 // 0x0064b594: jal 0x5c8a20
    t0 = 1;                                                     // 0x0064b598: addiu $t0, $zero, 1
    v1 = (int64_t)v0 << 0x38;                                   // 0x0064b59c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0064b5a0: dsra32 $v1, $v1, 0x18
    v0 = 3;                                                     // 0x0064b5a4: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x64b5b8;                          // 0x0064b5a8: beq $v1, $v0, 0x64b5b8
    /* nop */                                                   // 0x0064b5ac: nop 
    goto label_0x64b5c4;                                        // 0x0064b5b0: b 0x64b5c4
    v1 = *(uint8_t*)((s2) + 0xb);                               // 0x0064b5b4: lbu $v1, 0xb($s2)
label_0x64b5b8:
    v0 = 0xff;                                                  // 0x0064b5b8: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0064b5bc: sb $v0, 0xa($s2)
    v1 = *(uint8_t*)((s2) + 0xb);                               // 0x0064b5c0: lbu $v1, 0xb($s2)
label_0x64b5c4:
    v0 = 0xff;                                                  // 0x0064b5c4: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x64b5d4;                          // 0x0064b5c8: bne $v1, $v0, 0x64b5d4
    /* nop */                                                   // 0x0064b5cc: nop 
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0064b5d0: sb $v0, 0xa($s2)
label_0x64b5d4:
    s1 = *(int16_t*)((s0) + 0x24);                              // 0x0064b5d4: lh $s1, 0x24($s0)
    func_00588cc0();  // 588cc0                                 // 0x0064b5d8: jal 0x588cc0
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x0064b5dc: lbu $a0, 2($s0)
    v1 = *(int16_t*)((v0) + 8);                                 // 0x0064b5e0: lh $v1, 8($v0)
    if (s1 != v1) goto label_0x64b9b0;                          // 0x0064b5e4: bne $s1, $v1, 0x64b9b0
    v1 = 0xff;                                                  // 0x0064b5e8: addiu $v1, $zero, 0xff
    goto label_0x64b9b0;                                        // 0x0064b5ec: b 0x64b9b0
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064b5f0: sb $v1, 0xa($s2)
label_0x64b5f4:
    a2 = *(uint8_t*)((s2) + 0xc8c);                             // 0x0064b5f4: lbu $a2, 0xc8c($s2)
    a0 = 0x39 << 16;                                            // 0x0064b5f8: lui $a0, 0x39
    a0 = 0x00397b46;  // a0 + 0x7b46                            // 0x0064b5fc: addiu $a0, $a0, 0x7b46
    v0 = 0xd;                                                   // 0x0064b600: addiu $v0, $zero, 0xd
    a1 = a2 << 4;                                               // 0x0064b604: sll $a1, $a2, 4
    a1 = a1 - a2;                                               // 0x0064b608: subu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x0064b60c: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x0064b610: addu $a0, $a0, $a1
    a0 = *(uint16_t*)(a0);                                      // 0x0064b614: lhu $a0, 0($a0)
    if (a0 == v0) goto label_0x64b680;                          // 0x0064b618: beq $a0, $v0, 0x64b680
    v0 = 0x4120 << 16;                                          // 0x0064b61c: lui $v0, 0x4120
    v0 = 0xc;                                                   // 0x0064b620: addiu $v0, $zero, 0xc
    if (a0 == v0) goto label_0x64b634;                          // 0x0064b624: beq $a0, $v0, 0x64b634
    v0 = 0x4120 << 16;                                          // 0x0064b628: lui $v0, 0x4120
    goto label_0x64b6cc;                                        // 0x0064b62c: b 0x64b6cc
    v0 = 0x4120 << 16;                                          // 0x0064b630: lui $v0, 0x4120
label_0x64b634:
    v1 = v1 + 1;                                                // 0x0064b634: addiu $v1, $v1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064b638: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064b63c: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064b640: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x0064b644: move $a0, $s2
    a1 = 0x200d;                                                // 0x0064b648: addiu $a1, $zero, 0x200d
    func_005a4bf0();  // 5a4bf0                                 // 0x0064b64c: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x0064b650: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x0064b654: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0064b658: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064b65c: mtc1 $zero, $f12
    a1 = 0x2071;                                                // 0x0064b660: addiu $a1, $zero, 0x2071
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064b664: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064b668: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x0064b66c: sb $s1, 0xbb2($s2)
    func_0055efb0();  // 55efb0                                 // 0x0064b670: jal 0x55efb0
    a0 = s2;                                                    // 0x0064b674: move $a0, $s2
    goto label_0x64b9b0;                                        // 0x0064b678: b 0x64b9b0
    /* nop */                                                   // 0x0064b67c: nop 
label_0x64b680:
    v1 = v1 + 1;                                                // 0x0064b680: addiu $v1, $v1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064b684: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064b688: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064b68c: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x0064b690: move $a0, $s2
    a1 = 0x200d;                                                // 0x0064b694: addiu $a1, $zero, 0x200d
    func_005a4bf0();  // 5a4bf0                                 // 0x0064b698: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x0064b69c: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x0064b6a0: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0064b6a4: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064b6a8: mtc1 $zero, $f12
    a1 = 0x206f;                                                // 0x0064b6ac: addiu $a1, $zero, 0x206f
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064b6b0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064b6b4: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x0064b6b8: sb $s1, 0xbb2($s2)
    func_0055efb0();  // 55efb0                                 // 0x0064b6bc: jal 0x55efb0
    a0 = s2;                                                    // 0x0064b6c0: move $a0, $s2
    goto label_0x64b9b0;                                        // 0x0064b6c4: b 0x64b9b0
    /* nop */                                                   // 0x0064b6c8: nop 
label_0x64b6cc:
    v1 = v1 + 1;                                                // 0x0064b6cc: addiu $v1, $v1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064b6d0: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064b6d4: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064b6d8: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x0064b6dc: move $a0, $s2
    a1 = 0x200d;                                                // 0x0064b6e0: addiu $a1, $zero, 0x200d
    func_005a4bf0();  // 5a4bf0                                 // 0x0064b6e4: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x0064b6e8: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x0064b6ec: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0064b6f0: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064b6f4: mtc1 $zero, $f12
    a1 = 0x206d;                                                // 0x0064b6f8: addiu $a1, $zero, 0x206d
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064b6fc: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064b700: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x0064b704: sb $s1, 0xbb2($s2)
    func_0055efb0();  // 55efb0                                 // 0x0064b708: jal 0x55efb0
    a0 = s2;                                                    // 0x0064b70c: move $a0, $s2
    goto label_0x64b9b0;                                        // 0x0064b710: b 0x64b9b0
    /* nop */                                                   // 0x0064b714: nop 
label_0x64b718:
    v1 = *(uint8_t*)((s2) + 3);                                 // 0x0064b718: lbu $v1, 3($s2)
    v0 = g_004912bd;  // Global at 0x004912bd                   // 0x0064b71c: lbu $v0, 0x12bd($at)
    if (v1 != v0) goto label_0x64b754;                          // 0x0064b720: bne $v1, $v0, 0x64b754
    /* nop */                                                   // 0x0064b724: nop 
    v0 = *(int32_t*)((s2) + 0xf88);                             // 0x0064b728: lw $v0, 0xf88($s2)
    v0 = v0 & 0x10;                                             // 0x0064b72c: andi $v0, $v0, 0x10
    if (v0 == 0) goto label_0x64b740;                           // 0x0064b730: beqz $v0, 0x64b740
    at = 0x39 << 16;                                            // 0x0064b734: lui $at, 0x39
    v0 = 0xff;                                                  // 0x0064b738: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xb) = v0;                               // 0x0064b73c: sb $v0, 0xb($s2)
label_0x64b740:
    v0 = 1;                                                     // 0x0064b740: addiu $v0, $zero, 1
    v1 = g_0038ae34;  // Global at 0x0038ae34                   // 0x0064b744: lbu $v1, -0x51cc($at)
    if (v1 != v0) goto label_0x64b754;                          // 0x0064b748: bne $v1, $v0, 0x64b754
    v0 = 0xff;                                                  // 0x0064b74c: addiu $v0, $zero, 0xff
    *(uint8_t*)((s2) + 0xb) = v0;                               // 0x0064b750: sb $v0, 0xb($s2)
label_0x64b754:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x0064b754: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x0064b758: jal 0x55eb00
    a0 = s2;                                                    // 0x0064b75c: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x0064b760: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x0064b764: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x64b9b0;                           // 0x0064b768: beqz $v1, 0x64b9b0
    /* nop */                                                   // 0x0064b76c: nop 
    a2 = *(uint8_t*)((s2) + 0xcba);                             // 0x0064b770: lbu $a2, 0xcba($s2)
    a0 = s2;                                                    // 0x0064b774: move $a0, $s2
    a3 = *(uint8_t*)((s2) + 0xcbb);                             // 0x0064b778: lbu $a3, 0xcbb($s2)
    a1 = 0;                                                     // 0x0064b77c: move $a1, $zero
    func_005c8a20();  // 5c8a20                                 // 0x0064b780: jal 0x5c8a20
    t0 = 1;                                                     // 0x0064b784: addiu $t0, $zero, 1
    v1 = (int64_t)v0 << 0x38;                                   // 0x0064b788: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0064b78c: dsra32 $v1, $v1, 0x18
    v0 = 3;                                                     // 0x0064b790: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x64b7a4;                          // 0x0064b794: beq $v1, $v0, 0x64b7a4
    /* nop */                                                   // 0x0064b798: nop 
    goto label_0x64b7b0;                                        // 0x0064b79c: b 0x64b7b0
    v1 = *(uint8_t*)((s2) + 0xb);                               // 0x0064b7a0: lbu $v1, 0xb($s2)
label_0x64b7a4:
    v0 = 0x52;                                                  // 0x0064b7a4: addiu $v0, $zero, 0x52
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0064b7a8: sb $v0, 0xa($s2)
    v1 = *(uint8_t*)((s2) + 0xb);                               // 0x0064b7ac: lbu $v1, 0xb($s2)
label_0x64b7b0:
    v0 = 0xff;                                                  // 0x0064b7b0: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x64b7c0;                          // 0x0064b7b4: bne $v1, $v0, 0x64b7c0
    v0 = 0x52;                                                  // 0x0064b7b8: addiu $v0, $zero, 0x52
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0064b7bc: sb $v0, 0xa($s2)
label_0x64b7c0:
    s1 = *(int16_t*)((s0) + 0x24);                              // 0x0064b7c0: lh $s1, 0x24($s0)
    func_00588cc0();  // 588cc0                                 // 0x0064b7c4: jal 0x588cc0
    a0 = *(uint8_t*)((s0) + 2);                                 // 0x0064b7c8: lbu $a0, 2($s0)
    v1 = *(int16_t*)((v0) + 8);                                 // 0x0064b7cc: lh $v1, 8($v0)
    if (s1 != v1) goto label_0x64b9b0;                          // 0x0064b7d0: bne $s1, $v1, 0x64b9b0
    v1 = 0x52;                                                  // 0x0064b7d4: addiu $v1, $zero, 0x52
    goto label_0x64b9b0;                                        // 0x0064b7d8: b 0x64b9b0
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064b7dc: sb $v1, 0xa($s2)
label_0x64b7e0:
    a2 = *(uint8_t*)((s2) + 0xc8c);                             // 0x0064b7e0: lbu $a2, 0xc8c($s2)
    a0 = 0x39 << 16;                                            // 0x0064b7e4: lui $a0, 0x39
    a0 = 0x00397b46;  // a0 + 0x7b46                            // 0x0064b7e8: addiu $a0, $a0, 0x7b46
    v0 = 0xd;                                                   // 0x0064b7ec: addiu $v0, $zero, 0xd
    a1 = a2 << 4;                                               // 0x0064b7f0: sll $a1, $a2, 4
    a1 = a1 - a2;                                               // 0x0064b7f4: subu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x0064b7f8: sll $a1, $a1, 2
    a0 = a0 + a1;                                               // 0x0064b7fc: addu $a0, $a0, $a1
    a0 = *(uint16_t*)(a0);                                      // 0x0064b800: lhu $a0, 0($a0)
    if (a0 == v0) goto label_0x64b870;                          // 0x0064b804: beq $a0, $v0, 0x64b870
    v0 = 0x4120 << 16;                                          // 0x0064b808: lui $v0, 0x4120
    v0 = 0xc;                                                   // 0x0064b80c: addiu $v0, $zero, 0xc
    if (a0 == v0) goto label_0x64b820;                          // 0x0064b810: beq $a0, $v0, 0x64b820
    v0 = 0x4120 << 16;                                          // 0x0064b814: lui $v0, 0x4120
    goto label_0x64b8bc;                                        // 0x0064b818: b 0x64b8bc
    v0 = 0x4120 << 16;                                          // 0x0064b81c: lui $v0, 0x4120
label_0x64b820:
    v1 = v1 + 1;                                                // 0x0064b820: addiu $v1, $v1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064b824: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064b828: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064b82c: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x0064b830: move $a0, $s2
    a1 = 0x200d;                                                // 0x0064b834: addiu $a1, $zero, 0x200d
    func_005a4bf0();  // 5a4bf0                                 // 0x0064b838: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x0064b83c: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x0064b840: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0064b844: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064b848: mtc1 $zero, $f12
    a1 = 0x2072;                                                // 0x0064b84c: addiu $a1, $zero, 0x2072
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064b850: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064b854: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x0064b858: sb $s1, 0xbb2($s2)
    a0 = 1;                                                     // 0x0064b85c: addiu $a0, $zero, 1
    v1 = 2;                                                     // 0x0064b860: addiu $v1, $zero, 2
    *(uint8_t*)((s2) + 0x1f0) = a0;                             // 0x0064b864: sb $a0, 0x1f0($s2)
    goto label_0x64b9b0;                                        // 0x0064b868: b 0x64b9b0
    *(uint8_t*)((s2) + 0xcbd) = v1;                             // 0x0064b86c: sb $v1, 0xcbd($s2)
label_0x64b870:
    v1 = v1 + 1;                                                // 0x0064b870: addiu $v1, $v1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064b874: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064b878: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064b87c: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x0064b880: move $a0, $s2
    a1 = 0x200d;                                                // 0x0064b884: addiu $a1, $zero, 0x200d
    func_005a4bf0();  // 5a4bf0                                 // 0x0064b888: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x0064b88c: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x0064b890: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0064b894: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064b898: mtc1 $zero, $f12
    a1 = 0x2070;                                                // 0x0064b89c: addiu $a1, $zero, 0x2070
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064b8a0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064b8a4: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x0064b8a8: sb $s1, 0xbb2($s2)
    v1 = 1;                                                     // 0x0064b8ac: addiu $v1, $zero, 1
    *(uint8_t*)((s2) + 0x1f0) = v1;                             // 0x0064b8b0: sb $v1, 0x1f0($s2)
    goto label_0x64b9b0;                                        // 0x0064b8b4: b 0x64b9b0
    *(uint8_t*)((s2) + 0xcbd) = v1;                             // 0x0064b8b8: sb $v1, 0xcbd($s2)
label_0x64b8bc:
    v1 = v1 + 1;                                                // 0x0064b8bc: addiu $v1, $v1, 1
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064b8c0: mtc1 $v0, $f13
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064b8c4: sb $v1, 0xa($s2)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064b8c8: mtc1 $zero, $f12
    a0 = s2;                                                    // 0x0064b8cc: move $a0, $s2
    a1 = 0x200d;                                                // 0x0064b8d0: addiu $a1, $zero, 0x200d
    func_005a4bf0();  // 5a4bf0                                 // 0x0064b8d4: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = 0;                              // 0x0064b8d8: sb $zero, 0xbb2($s2)
    v0 = 0x4120 << 16;                                          // 0x0064b8dc: lui $v0, 0x4120
    a0 = s2;                                                    // 0x0064b8e0: move $a0, $s2
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0064b8e4: mtc1 $zero, $f12
    a1 = 0x206e;                                                // 0x0064b8e8: addiu $a1, $zero, 0x206e
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0064b8ec: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0064b8f0: jal 0x5a4bf0
    *(uint8_t*)((s2) + 0xbb2) = s1;                             // 0x0064b8f4: sb $s1, 0xbb2($s2)
    v1 = 1;                                                     // 0x0064b8f8: addiu $v1, $zero, 1
    goto label_0x64b9b0;                                        // 0x0064b8fc: b 0x64b9b0
    *(uint8_t*)((s2) + 0x1f0) = v1;                             // 0x0064b900: sb $v1, 0x1f0($s2)
label_0x64b904:
    FPU_F12 = *(float*)((s2) + 0xbc0);  // Load float           // 0x0064b904: lwc1 $f12, 0xbc0($s2)
    func_0055eb00();  // 55eb00                                 // 0x0064b908: jal 0x55eb00
    a0 = s2;                                                    // 0x0064b90c: move $a0, $s2
    v1 = *(int8_t*)((s2) + 0x211);                              // 0x0064b910: lb $v1, 0x211($s2)
    v1 = v1 & 0x40;                                             // 0x0064b914: andi $v1, $v1, 0x40
    if (v1 == 0) goto label_0x64b9b0;                           // 0x0064b918: beqz $v1, 0x64b9b0
    v1 = 0xff;                                                  // 0x0064b91c: addiu $v1, $zero, 0xff
    goto label_0x64b9b0;                                        // 0x0064b920: b 0x64b9b0
    *(uint8_t*)((s2) + 0xa) = v1;                               // 0x0064b924: sb $v1, 0xa($s2)
label_0x64b928:
    a2 = *(uint8_t*)((s2) + 0xcba);                             // 0x0064b928: lbu $a2, 0xcba($s2)
    a0 = s2;                                                    // 0x0064b92c: move $a0, $s2
    a3 = *(uint8_t*)((s2) + 0xcbb);                             // 0x0064b930: lbu $a3, 0xcbb($s2)
    a1 = 0;                                                     // 0x0064b934: move $a1, $zero
    func_005c8a20();  // 5c8a20                                 // 0x0064b938: jal 0x5c8a20
    t0 = 0xff;                                                  // 0x0064b93c: addiu $t0, $zero, 0xff
    v0 = 1;                                                     // 0x0064b940: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0064b944: move $a0, $s2
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0064b948: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0064b94c: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0064b950: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0064b954: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0064b958: sb $zero, 0xb($s2)
    a0 = s2;                                                    // 0x0064b95c: move $a0, $s2
    func_0065d140();  // 65d140                                 // 0x0064b960: jal 0x65d140
    a1 = 1;                                                     // 0x0064b964: addiu $a1, $zero, 1
    goto label_0x64b9b0;                                        // 0x0064b968: b 0x64b9b0
    /* nop */                                                   // 0x0064b96c: nop 
label_0x64b970:
    a2 = *(uint8_t*)((s2) + 0xcba);                             // 0x0064b970: lbu $a2, 0xcba($s2)
    a0 = s2;                                                    // 0x0064b974: move $a0, $s2
    a3 = *(uint8_t*)((s2) + 0xcbb);                             // 0x0064b978: lbu $a3, 0xcbb($s2)
    a1 = 0;                                                     // 0x0064b97c: move $a1, $zero
    func_005c8a20();  // 5c8a20                                 // 0x0064b980: jal 0x5c8a20
    t0 = 0xff;                                                  // 0x0064b984: addiu $t0, $zero, 0xff
    v0 = 1;                                                     // 0x0064b988: addiu $v0, $zero, 1
    a0 = s2;                                                    // 0x0064b98c: move $a0, $s2
    *(uint8_t*)((s2) + 8) = v0;                                 // 0x0064b990: sb $v0, 8($s2)
    *(uint8_t*)((s2) + 9) = 0;                                  // 0x0064b994: sb $zero, 9($s2)
    *(uint8_t*)((s2) + 0xa) = v0;                               // 0x0064b998: sb $v0, 0xa($s2)
    func_0063b140();  // 63b140                                 // 0x0064b99c: jal 0x63b140
    *(uint8_t*)((s2) + 0xb) = 0;                                // 0x0064b9a0: sb $zero, 0xb($s2)
    a0 = s2;                                                    // 0x0064b9a4: move $a0, $s2
    func_0065d140();  // 65d140                                 // 0x0064b9a8: jal 0x65d140
    a1 = 1;                                                     // 0x0064b9ac: addiu $a1, $zero, 1
label_0x64b9b0:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0064b9b0: ld $ra, 0x30($sp)
label_0x64b9b4:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0064b9b4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0064b9b8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0064b9bc: lq $s0, 0($sp)
    return;                                                     // 0x0064b9c0: jr $ra
    sp = sp + 0x40;                                             // 0x0064b9c4: addiu $sp, $sp, 0x40
}