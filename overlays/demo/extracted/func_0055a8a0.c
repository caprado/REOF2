/** @category game/ui @status complete @author caprado */
void func_0055a8a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055a8a0: addiu $sp, $sp, -0x20
    v1 = 0x24;                                                  // 0x0055a8a4: addiu $v1, $zero, 0x24
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055a8a8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055a8ac: sq $s0, 0($sp)
    if (a1 == v1) goto label_0x55a8c4;                          // 0x0055a8b0: beq $a1, $v1, 0x55a8c4
    s0 = a0;                                                    // 0x0055a8b4: move $s0, $a0
    v1 = 0x25;                                                  // 0x0055a8b8: addiu $v1, $zero, 0x25
    if (a1 != v1) goto label_0x55aac0;                          // 0x0055a8bc: bne $a1, $v1, 0x55aac0
    /* nop */                                                   // 0x0055a8c0: nop 
label_0x55a8c4:
    a0 = *(uint8_t*)((s0) + 4);                                 // 0x0055a8c4: lbu $a0, 4($s0)
    v1 = 3;                                                     // 0x0055a8c8: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x55aa00;                          // 0x0055a8cc: beq $a0, $v1, 0x55aa00
    v1 = 2;                                                     // 0x0055a8d0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x55a9d4;                          // 0x0055a8d4: beq $a0, $v1, 0x55a9d4
    /* nop */                                                   // 0x0055a8d8: nop 
    v1 = 1;                                                     // 0x0055a8dc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x55a914;                          // 0x0055a8e0: beq $a0, $v1, 0x55a914
    /* nop */                                                   // 0x0055a8e4: nop 
    if (a0 == 0) goto label_0x55a8f8;                           // 0x0055a8e8: beqz $a0, 0x55a8f8
    /* nop */                                                   // 0x0055a8ec: nop 
    goto label_0x55aaac;                                        // 0x0055a8f0: b 0x55aaac
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x0055a8f4: lw $a0, 0x10($s0)
label_0x55a8f8:
    *(uint16_t*)((s0) + 2) = v1;                                // 0x0055a8f8: sh $v1, 2($s0)
    *(uint32_t*)((s0) + 0x10) = 0;                              // 0x0055a8fc: sw $zero, 0x10($s0)
    *(uint32_t*)((s0) + 0x14) = 0;                              // 0x0055a900: sw $zero, 0x14($s0)
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x0055a904: lbu $v1, 4($s0)
    v1 = v1 + 1;                                                // 0x0055a908: addiu $v1, $v1, 1
    goto label_0x55aaa8;                                        // 0x0055a90c: b 0x55aaa8
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x0055a910: sb $v1, 4($s0)
label_0x55a914:
    v0 = *(uint16_t*)((s0) + 0x14);                             // 0x0055a914: lhu $v0, 0x14($s0)
    if (v0 < 0) goto label_0x55a92c;                            // 0x0055a918: bltz $v0, 0x55a92c
    v1 = (unsigned)v0 >> 1;                                     // 0x0055a91c: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055a920: mtc1 $v0, $f0
    goto label_0x55a944;                                        // 0x0055a924: b 0x55a944
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0055a928: cvt.s.w $f2, $f0
label_0x55a92c:
    v0 = v0 & 1;                                                // 0x0055a92c: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0055a930: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0055a934: mtc1 $v1, $f0
    /* nop */                                                   // 0x0055a938: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0055a93c: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x0055a940: add.s $f2, $f2, $f2
label_0x55a944:
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x0055a944: lwc1 $f1, -0x7f3c($gp)
    v0 = 0x4780 << 16;                                          // 0x0055a948: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055a94c: mtc1 $v0, $f0
    /* nop */                                                   // 0x0055a950: nop 
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0055a954: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0055a958: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0055a95c: nop 
    /* nop */                                                   // 0x0055a960: nop 
    func_00191f40();  // 191f40                                 // 0x0055a964: jal 0x191f40
    /* nop */                                                   // 0x0055a968: nop 
    v1 = 0x437f << 16;                                          // 0x0055a96c: lui $v1, 0x437f
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0055a970: mtc1 $v1, $f1
    /* nop */                                                   // 0x0055a974: nop 
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0055a978: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0055a97c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0055a980: mfc1 $v1, $f0
    /* nop */                                                   // 0x0055a984: nop 
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x0055a988: sw $v1, 0x10($s0)
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x0055a98c: lw $v1, 0x10($s0)
    v1 = (v1 < 0xff) ? 1 : 0;                                   // 0x0055a990: slti $v1, $v1, 0xff
    if (v1 != 0) goto label_0x55a9c0;                           // 0x0055a994: bnez $v1, 0x55a9c0
    v1 = 0xff;                                                  // 0x0055a998: addiu $v1, $zero, 0xff
    a0 = 0x10;                                                  // 0x0055a99c: addiu $a0, $zero, 0x10
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x0055a9a0: sw $v1, 0x10($s0)
    v1 = 0x4000;                                                // 0x0055a9a4: addiu $v1, $zero, 0x4000
    *(uint16_t*)((s0) + 8) = a0;                                // 0x0055a9a8: sh $a0, 8($s0)
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x0055a9ac: sw $v1, 0x14($s0)
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x0055a9b0: lbu $v1, 4($s0)
    v1 = v1 + 1;                                                // 0x0055a9b4: addiu $v1, $v1, 1
    goto label_0x55aaa8;                                        // 0x0055a9b8: b 0x55aaa8
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x0055a9bc: sb $v1, 4($s0)
label_0x55a9c0:
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x0055a9c0: lw $v1, 0x14($s0)
    v1 = v1 + 0x400;                                            // 0x0055a9c4: addiu $v1, $v1, 0x400
    v1 = v1 & 0xffff;                                           // 0x0055a9c8: andi $v1, $v1, 0xffff
    goto label_0x55aaa8;                                        // 0x0055a9cc: b 0x55aaa8
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x0055a9d0: sw $v1, 0x14($s0)
label_0x55a9d4:
    v1 = *(int16_t*)((s0) + 8);                                 // 0x0055a9d4: lh $v1, 8($s0)
    v1 = v1 + -1;                                               // 0x0055a9d8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x0055a9dc: sh $v1, 8($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0055a9e0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0055a9e4: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x55aaa8;                           // 0x0055a9e8: bnez $v1, 0x55aaa8
    /* nop */                                                   // 0x0055a9ec: nop 
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x0055a9f0: lbu $v1, 4($s0)
    v1 = v1 + 1;                                                // 0x0055a9f4: addiu $v1, $v1, 1
    goto label_0x55aaa8;                                        // 0x0055a9f8: b 0x55aaa8
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x0055a9fc: sb $v1, 4($s0)
label_0x55aa00:
    v0 = *(uint16_t*)((s0) + 0x14);                             // 0x0055aa00: lhu $v0, 0x14($s0)
    if (v0 < 0) goto label_0x55aa18;                            // 0x0055aa04: bltz $v0, 0x55aa18
    v1 = (unsigned)v0 >> 1;                                     // 0x0055aa08: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055aa0c: mtc1 $v0, $f0
    goto label_0x55aa30;                                        // 0x0055aa10: b 0x55aa30
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0055aa14: cvt.s.w $f2, $f0
label_0x55aa18:
    v0 = v0 & 1;                                                // 0x0055aa18: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0055aa1c: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0055aa20: mtc1 $v1, $f0
    /* nop */                                                   // 0x0055aa24: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0055aa28: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x0055aa2c: add.s $f2, $f2, $f2
label_0x55aa30:
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x0055aa30: lwc1 $f1, -0x7f3c($gp)
    v0 = 0x4780 << 16;                                          // 0x0055aa34: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055aa38: mtc1 $v0, $f0
    /* nop */                                                   // 0x0055aa3c: nop 
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0055aa40: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0055aa44: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0055aa48: nop 
    /* nop */                                                   // 0x0055aa4c: nop 
    func_00191f40();  // 191f40                                 // 0x0055aa50: jal 0x191f40
    /* nop */                                                   // 0x0055aa54: nop 
    v1 = 0x437f << 16;                                          // 0x0055aa58: lui $v1, 0x437f
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0055aa5c: mtc1 $v1, $f1
    /* nop */                                                   // 0x0055aa60: nop 
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0055aa64: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0055aa68: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0055aa6c: mfc1 $v1, $f0
    /* nop */                                                   // 0x0055aa70: nop 
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x0055aa74: sw $v1, 0x10($s0)
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x0055aa78: lw $v1, 0x10($s0)
    if (v1 > 0) goto label_0x55aa98;                            // 0x0055aa7c: bgtz $v1, 0x55aa98
    /* nop */                                                   // 0x0055aa80: nop 
    *(uint32_t*)((s0) + 0x10) = 0;                              // 0x0055aa84: sw $zero, 0x10($s0)
    v1 = 1;                                                     // 0x0055aa88: addiu $v1, $zero, 1
    *(uint32_t*)((s0) + 0x14) = 0;                              // 0x0055aa8c: sw $zero, 0x14($s0)
    goto label_0x55aaa8;                                        // 0x0055aa90: b 0x55aaa8
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x0055aa94: sb $v1, 4($s0)
label_0x55aa98:
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x0055aa98: lw $v1, 0x14($s0)
    v1 = v1 + 0x400;                                            // 0x0055aa9c: addiu $v1, $v1, 0x400
    v1 = v1 & 0xffff;                                           // 0x0055aaa0: andi $v1, $v1, 0xffff
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x0055aaa4: sw $v1, 0x14($s0)
label_0x55aaa8:
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x0055aaa8: lw $a0, 0x10($s0)
label_0x55aaac:
    v1 = 0xff << 16;                                            // 0x0055aaac: lui $v1, 0xff
    v1 = 0x00ffffff;  // v1 | 0xffff                            // 0x0055aab0: ori $v1, $v1, 0xffff
    a0 = a0 << 0x18;                                            // 0x0055aab4: sll $a0, $a0, 0x18
    v1 = a0 | v1;                                               // 0x0055aab8: or $v1, $a0, $v1
    *(uint32_t*)((s0) + 0x44) = v1;                             // 0x0055aabc: sw $v1, 0x44($s0)
label_0x55aac0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055aac0: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055aac4: lq $s0, 0($sp)
    return;                                                     // 0x0055aac8: jr $ra
    sp = sp + 0x20;                                             // 0x0055aacc: addiu $sp, $sp, 0x20
}