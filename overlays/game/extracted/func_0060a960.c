void func_0060a960() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0060a960: addiu $sp, $sp, -0x20
    v0 = 0xff;                                                  // 0x0060a964: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0060a968: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0060a96c: sq $s0, 0($sp)
    v1 = *(uint16_t*)((a0) + 0x546);                            // 0x0060a970: lhu $v1, 0x546($a0)
    s0 = a0;                                                    // 0x0060a974: move $s0, $a0
    v1 = v1 | 0xd;                                              // 0x0060a978: ori $v1, $v1, 0xd
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x0060a97c: sh $v1, 0x546($a0)
    func_0063b190();  // 63b190                                 // 0x0060a980: jal 0x63b190
    *(uint8_t*)((a0) + 0x32) = v0;                              // 0x0060a984: sb $v0, 0x32($a0)
    if (v0 == 0) goto label_0x60a9fc;                           // 0x0060a988: beqz $v0, 0x60a9fc
    /* nop */                                                   // 0x0060a98c: nop 
    a2 = *(int32_t*)((s0) + 0xbb8);                             // 0x0060a990: lw $a2, 0xbb8($s0)
    v0 = 0xdfff << 16;                                          // 0x0060a994: lui $v0, 0xdfff
    a1 = 0xdfffffff;  // v0 | 0xffff                            // 0x0060a998: ori $a1, $v0, 0xffff
    v1 = -2;                                                    // 0x0060a99c: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x0060a9a0: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0060a9a4: move $a0, $s0
    a1 = a2 & a1;                                               // 0x0060a9a8: and $a1, $a2, $a1
    *(uint32_t*)((s0) + 0xbb8) = a1;                            // 0x0060a9ac: sw $a1, 0xbb8($s0)
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0060a9b0: sb $zero, 0x54b($s0)
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0060a9b4: lh $a1, 0x544($s0)
    v1 = a1 & v1;                                               // 0x0060a9b8: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060a9bc: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060a9c0: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060a9c4: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060a9c8: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060a9cc: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060a9d0: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0060a9d4: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0060a9d8: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060a9dc: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060a9e0: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060a9e4: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0060a9e8: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060a9ec: jal 0x55efb0
    a0 = s0;                                                    // 0x0060a9f0: move $a0, $s0
    goto label_0x60abb4;                                        // 0x0060a9f4: b 0x60abb4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060a9f8: ld $ra, 0x10($sp)
label_0x60a9fc:
    a0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060a9fc: lbu $a0, 0xa($s0)
    v1 = 0xff;                                                  // 0x0060aa00: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x60ab4c;                          // 0x0060aa04: beq $a0, $v1, 0x60ab4c
    v1 = 2;                                                     // 0x0060aa08: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x60ab24;                          // 0x0060aa0c: beq $a0, $v1, 0x60ab24
    /* nop */                                                   // 0x0060aa10: nop 
    v1 = 1;                                                     // 0x0060aa14: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x60aacc;                          // 0x0060aa18: beq $a0, $v1, 0x60aacc
    v1 = 8;                                                     // 0x0060aa1c: addiu $v1, $zero, 8
    if (a0 == 0) goto label_0x60aa30;                           // 0x0060aa20: beqz $a0, 0x60aa30
    v1 = a0 + 1;                                                // 0x0060aa24: addiu $v1, $a0, 1
    goto label_0x60abb0;                                        // 0x0060aa28: b 0x60abb0
    /* nop */                                                   // 0x0060aa2c: nop 
label_0x60aa30:
    v0 = 0x2000 << 16;                                          // 0x0060aa30: lui $v0, 0x2000
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060aa34: sb $v1, 0xa($s0)
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0060aa38: lw $v1, 0xbb8($s0)
    v0 = v1 & v0;                                               // 0x0060aa3c: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x60aa54;                           // 0x0060aa40: beqz $v0, 0x60aa54
    a2 = *(uint8_t*)((s0) + 3);                                 // 0x0060aa44: lbu $a2, 3($s0)
    a3 = 0x75 << 16;                                            // 0x0060aa48: lui $a3, 0x75
    goto label_0x60aa5c;                                        // 0x0060aa4c: b 0x60aa5c
    a3 = 0x00752b48;  // a3 + 0x2b48                            // 0x0060aa50: addiu $a3, $a3, 0x2b48
label_0x60aa54:
    a3 = 0x75 << 16;                                            // 0x0060aa54: lui $a3, 0x75
    a3 = 0x00752b58;  // a3 + 0x2b58                            // 0x0060aa58: addiu $a3, $a3, 0x2b58
label_0x60aa5c:
    at = 0x49 << 16;                                            // 0x0060aa5c: lui $at, 0x49
    a0 = 0x75 << 16;                                            // 0x0060aa60: lui $a0, 0x75
    a1 = g_004912b8;  // Global at 0x004912b8                   // 0x0060aa64: lw $a1, 0x12b8($at)
    func_00108ed8();  // 108ed8                                 // 0x0060aa68: jal 0x108ed8
    a0 = 0x00752e40;  // a0 + 0x2e40                            // 0x0060aa6c: addiu $a0, $a0, 0x2e40
    a2 = *(uint8_t*)((s0) + 0xcc0);                             // 0x0060aa70: lbu $a2, 0xcc0($s0)
    a0 = s0;                                                    // 0x0060aa74: move $a0, $s0
    func_0065f360();  // 65f360                                 // 0x0060aa78: jal 0x65f360
    a1 = 4;                                                     // 0x0060aa7c: addiu $a1, $zero, 4
    v1 = *(int32_t*)((s0) + 0xbb8);                             // 0x0060aa80: lw $v1, 0xbb8($s0)
    v0 = 0x2000 << 16;                                          // 0x0060aa84: lui $v0, 0x2000
    v0 = v1 & v0;                                               // 0x0060aa88: and $v0, $v1, $v0
    if (v0 == 0) goto label_0x60aaa0;                           // 0x0060aa8c: beqz $v0, 0x60aaa0
    a2 = *(uint8_t*)((s0) + 3);                                 // 0x0060aa90: lbu $a2, 3($s0)
    a3 = 0x75 << 16;                                            // 0x0060aa94: lui $a3, 0x75
    goto label_0x60aaa8;                                        // 0x0060aa98: b 0x60aaa8
    a3 = 0x00752b48;  // a3 + 0x2b48                            // 0x0060aa9c: addiu $a3, $a3, 0x2b48
label_0x60aaa0:
    a3 = 0x75 << 16;                                            // 0x0060aaa0: lui $a3, 0x75
    a3 = 0x00752b58;  // a3 + 0x2b58                            // 0x0060aaa4: addiu $a3, $a3, 0x2b58
label_0x60aaa8:
    at = 0x49 << 16;                                            // 0x0060aaa8: lui $at, 0x49
    a0 = 0x75 << 16;                                            // 0x0060aaac: lui $a0, 0x75
    a1 = g_004912b8;  // Global at 0x004912b8                   // 0x0060aab0: lw $a1, 0x12b8($at)
    func_00108ed8();  // 108ed8                                 // 0x0060aab4: jal 0x108ed8
    a0 = 0x00752e80;  // a0 + 0x2e80                            // 0x0060aab8: addiu $a0, $a0, 0x2e80
    a0 = *(uint8_t*)((s0) + 0xcc0);                             // 0x0060aabc: lbu $a0, 0xcc0($s0)
    func_0068bb30();  // 68bb30                                 // 0x0060aac0: jal 0x68bb30
    a1 = s0;                                                    // 0x0060aac4: move $a1, $s0
    v1 = 8;                                                     // 0x0060aac8: addiu $v1, $zero, 8
label_0x60aacc:
    v0 = 1;                                                     // 0x0060aacc: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0x54b) = v1;                             // 0x0060aad0: sb $v1, 0x54b($s0)
    a0 = s0;                                                    // 0x0060aad4: move $a0, $s0
    func_0063b140();  // 63b140                                 // 0x0060aad8: jal 0x63b140
    *(uint8_t*)((s0) + 0xd14) = v0;                             // 0x0060aadc: sb $v0, 0xd14($s0)
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0060aae0: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x0060aae4: move $a0, $s0
    v0 = v0 + 1;                                                // 0x0060aae8: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060aaec: sb $v0, 0xa($s0)
    *(uint32_t*)((s0) + 0x4e4) = 0;                             // 0x0060aaf0: sw $zero, 0x4e4($s0)
    *(uint32_t*)((s0) + 0x4e8) = 0;                             // 0x0060aaf4: sw $zero, 0x4e8($s0)
    func_0055eff0();  // 55eff0                                 // 0x0060aaf8: jal 0x55eff0
    *(uint32_t*)((s0) + 0x4ec) = 0;                             // 0x0060aafc: sw $zero, 0x4ec($s0)
    v0 = 0x4120 << 16;                                          // 0x0060ab00: lui $v0, 0x4120
    a1 = 0x72 << 16;                                            // 0x0060ab04: lui $a1, 0x72
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060ab08: mtc1 $v0, $f13
    a0 = s0;                                                    // 0x0060ab0c: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060ab10: mtc1 $zero, $f12
    func_005a4ff0();  // 5a4ff0                                 // 0x0060ab14: jal 0x5a4ff0
    a1 = 0x0071dea8;  // a1 + -0x2158                           // 0x0060ab18: addiu $a1, $a1, -0x2158
    goto label_0x60abb0;                                        // 0x0060ab1c: b 0x60abb0
    /* nop */                                                   // 0x0060ab20: nop 
label_0x60ab24:
    v0 = 0x3f80 << 16;                                          // 0x0060ab24: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0060ab28: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0060ab2c: jal 0x55eb00
    a0 = s0;                                                    // 0x0060ab30: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x0060ab34: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0060ab38: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x60abb0;                           // 0x0060ab3c: blez $v1, 0x60abb0
    v1 = 0xff;                                                  // 0x0060ab40: addiu $v1, $zero, 0xff
    goto label_0x60abb0;                                        // 0x0060ab44: b 0x60abb0
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0060ab48: sb $v1, 0xa($s0)
label_0x60ab4c:
    a2 = *(int32_t*)((s0) + 0xbb8);                             // 0x0060ab4c: lw $a2, 0xbb8($s0)
    v0 = 0xdfff << 16;                                          // 0x0060ab50: lui $v0, 0xdfff
    a1 = 0xdfffffff;  // v0 | 0xffff                            // 0x0060ab54: ori $a1, $v0, 0xffff
    v1 = -2;                                                    // 0x0060ab58: addiu $v1, $zero, -2
    v0 = 1;                                                     // 0x0060ab5c: addiu $v0, $zero, 1
    a0 = s0;                                                    // 0x0060ab60: move $a0, $s0
    a1 = a2 & a1;                                               // 0x0060ab64: and $a1, $a2, $a1
    *(uint32_t*)((s0) + 0xbb8) = a1;                            // 0x0060ab68: sw $a1, 0xbb8($s0)
    *(uint8_t*)((s0) + 0x54b) = 0;                              // 0x0060ab6c: sb $zero, 0x54b($s0)
    a1 = *(int16_t*)((s0) + 0x544);                             // 0x0060ab70: lh $a1, 0x544($s0)
    v1 = a1 & v1;                                               // 0x0060ab74: and $v1, $a1, $v1
    *(uint16_t*)((s0) + 0x544) = v1;                            // 0x0060ab78: sh $v1, 0x544($s0)
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x0060ab7c: sb $v0, 8($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x0060ab80: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0060ab84: sb $v0, 0xa($s0)
    func_0063b140();  // 63b140                                 // 0x0060ab88: jal 0x63b140
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x0060ab8c: sb $zero, 0xb($s0)
    v0 = 0x4120 << 16;                                          // 0x0060ab90: lui $v0, 0x4120
    a0 = s0;                                                    // 0x0060ab94: move $a0, $s0
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x0060ab98: mtc1 $zero, $f12
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x0060ab9c: mtc1 $v0, $f13
    func_005a4bf0();  // 5a4bf0                                 // 0x0060aba0: jal 0x5a4bf0
    a1 = 0x2050;                                                // 0x0060aba4: addiu $a1, $zero, 0x2050
    func_0055efb0();  // 55efb0                                 // 0x0060aba8: jal 0x55efb0
    a0 = s0;                                                    // 0x0060abac: move $a0, $s0
label_0x60abb0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0060abb0: ld $ra, 0x10($sp)
label_0x60abb4:
    s0 = *(vec128_t*)(sp);                                      // 0x0060abb4: lq $s0, 0($sp)
    return;                                                     // 0x0060abb8: jr $ra
    sp = sp + 0x20;                                             // 0x0060abbc: addiu $sp, $sp, 0x20
}