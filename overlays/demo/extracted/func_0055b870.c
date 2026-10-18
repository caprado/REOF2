/** @category game/ui @status complete @author caprado */
void func_0055b870() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055b870: addiu $sp, $sp, -0x20
    v1 = 0x18;                                                  // 0x0055b874: addiu $v1, $zero, 0x18
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055b878: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055b87c: sq $s0, 0($sp)
    if (a1 == v1) goto label_0x55b894;                          // 0x0055b880: beq $a1, $v1, 0x55b894
    s0 = a0;                                                    // 0x0055b884: move $s0, $a0
    v1 = 0x19;                                                  // 0x0055b888: addiu $v1, $zero, 0x19
    if (a1 != v1) goto label_0x55ba90;                          // 0x0055b88c: bne $a1, $v1, 0x55ba90
    /* nop */                                                   // 0x0055b890: nop 
label_0x55b894:
    a0 = *(uint8_t*)((s0) + 4);                                 // 0x0055b894: lbu $a0, 4($s0)
    v1 = 3;                                                     // 0x0055b898: addiu $v1, $zero, 3
    if (a0 == v1) goto label_0x55b9d0;                          // 0x0055b89c: beq $a0, $v1, 0x55b9d0
    v1 = 2;                                                     // 0x0055b8a0: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x55b9a4;                          // 0x0055b8a4: beq $a0, $v1, 0x55b9a4
    /* nop */                                                   // 0x0055b8a8: nop 
    v1 = 1;                                                     // 0x0055b8ac: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x55b8e4;                          // 0x0055b8b0: beq $a0, $v1, 0x55b8e4
    /* nop */                                                   // 0x0055b8b4: nop 
    if (a0 == 0) goto label_0x55b8c8;                           // 0x0055b8b8: beqz $a0, 0x55b8c8
    /* nop */                                                   // 0x0055b8bc: nop 
    goto label_0x55ba7c;                                        // 0x0055b8c0: b 0x55ba7c
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x0055b8c4: lw $a0, 0x10($s0)
label_0x55b8c8:
    *(uint16_t*)((s0) + 2) = v1;                                // 0x0055b8c8: sh $v1, 2($s0)
    *(uint32_t*)((s0) + 0x10) = 0;                              // 0x0055b8cc: sw $zero, 0x10($s0)
    *(uint32_t*)((s0) + 0x14) = 0;                              // 0x0055b8d0: sw $zero, 0x14($s0)
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x0055b8d4: lbu $v1, 4($s0)
    v1 = v1 + 1;                                                // 0x0055b8d8: addiu $v1, $v1, 1
    goto label_0x55ba78;                                        // 0x0055b8dc: b 0x55ba78
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x0055b8e0: sb $v1, 4($s0)
label_0x55b8e4:
    v0 = *(uint16_t*)((s0) + 0x14);                             // 0x0055b8e4: lhu $v0, 0x14($s0)
    if (v0 < 0) goto label_0x55b8fc;                            // 0x0055b8e8: bltz $v0, 0x55b8fc
    v1 = (unsigned)v0 >> 1;                                     // 0x0055b8ec: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055b8f0: mtc1 $v0, $f0
    goto label_0x55b914;                                        // 0x0055b8f4: b 0x55b914
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0055b8f8: cvt.s.w $f2, $f0
label_0x55b8fc:
    v0 = v0 & 1;                                                // 0x0055b8fc: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0055b900: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0055b904: mtc1 $v1, $f0
    /* nop */                                                   // 0x0055b908: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0055b90c: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x0055b910: add.s $f2, $f2, $f2
label_0x55b914:
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x0055b914: lwc1 $f1, -0x7f3c($gp)
    v0 = 0x4780 << 16;                                          // 0x0055b918: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055b91c: mtc1 $v0, $f0
    /* nop */                                                   // 0x0055b920: nop 
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0055b924: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0055b928: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0055b92c: nop 
    /* nop */                                                   // 0x0055b930: nop 
    func_00191f40();  // 191f40                                 // 0x0055b934: jal 0x191f40
    /* nop */                                                   // 0x0055b938: nop 
    v1 = 0x437f << 16;                                          // 0x0055b93c: lui $v1, 0x437f
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0055b940: mtc1 $v1, $f1
    /* nop */                                                   // 0x0055b944: nop 
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0055b948: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0055b94c: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0055b950: mfc1 $v1, $f0
    /* nop */                                                   // 0x0055b954: nop 
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x0055b958: sw $v1, 0x10($s0)
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x0055b95c: lw $v1, 0x10($s0)
    v1 = (v1 < 0xff) ? 1 : 0;                                   // 0x0055b960: slti $v1, $v1, 0xff
    if (v1 != 0) goto label_0x55b990;                           // 0x0055b964: bnez $v1, 0x55b990
    v1 = 0xff;                                                  // 0x0055b968: addiu $v1, $zero, 0xff
    a0 = 0x10;                                                  // 0x0055b96c: addiu $a0, $zero, 0x10
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x0055b970: sw $v1, 0x10($s0)
    v1 = 0x4000;                                                // 0x0055b974: addiu $v1, $zero, 0x4000
    *(uint16_t*)((s0) + 8) = a0;                                // 0x0055b978: sh $a0, 8($s0)
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x0055b97c: sw $v1, 0x14($s0)
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x0055b980: lbu $v1, 4($s0)
    v1 = v1 + 1;                                                // 0x0055b984: addiu $v1, $v1, 1
    goto label_0x55ba78;                                        // 0x0055b988: b 0x55ba78
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x0055b98c: sb $v1, 4($s0)
label_0x55b990:
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x0055b990: lw $v1, 0x14($s0)
    v1 = v1 + 0x400;                                            // 0x0055b994: addiu $v1, $v1, 0x400
    v1 = v1 & 0xffff;                                           // 0x0055b998: andi $v1, $v1, 0xffff
    goto label_0x55ba78;                                        // 0x0055b99c: b 0x55ba78
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x0055b9a0: sw $v1, 0x14($s0)
label_0x55b9a4:
    v1 = *(int16_t*)((s0) + 8);                                 // 0x0055b9a4: lh $v1, 8($s0)
    v1 = v1 + -1;                                               // 0x0055b9a8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x0055b9ac: sh $v1, 8($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0055b9b0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0055b9b4: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x55ba78;                           // 0x0055b9b8: bnez $v1, 0x55ba78
    /* nop */                                                   // 0x0055b9bc: nop 
    v1 = *(uint8_t*)((s0) + 4);                                 // 0x0055b9c0: lbu $v1, 4($s0)
    v1 = v1 + 1;                                                // 0x0055b9c4: addiu $v1, $v1, 1
    goto label_0x55ba78;                                        // 0x0055b9c8: b 0x55ba78
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x0055b9cc: sb $v1, 4($s0)
label_0x55b9d0:
    v0 = *(uint16_t*)((s0) + 0x14);                             // 0x0055b9d0: lhu $v0, 0x14($s0)
    if (v0 < 0) goto label_0x55b9e8;                            // 0x0055b9d4: bltz $v0, 0x55b9e8
    v1 = (unsigned)v0 >> 1;                                     // 0x0055b9d8: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055b9dc: mtc1 $v0, $f0
    goto label_0x55ba00;                                        // 0x0055b9e0: b 0x55ba00
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0055b9e4: cvt.s.w $f2, $f0
label_0x55b9e8:
    v0 = v0 & 1;                                                // 0x0055b9e8: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x0055b9ec: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0055b9f0: mtc1 $v1, $f0
    /* nop */                                                   // 0x0055b9f4: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0055b9f8: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x0055b9fc: add.s $f2, $f2, $f2
label_0x55ba00:
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x0055ba00: lwc1 $f1, -0x7f3c($gp)
    v0 = 0x4780 << 16;                                          // 0x0055ba04: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0055ba08: mtc1 $v0, $f0
    /* nop */                                                   // 0x0055ba0c: nop 
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0055ba10: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0055ba14: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0055ba18: nop 
    /* nop */                                                   // 0x0055ba1c: nop 
    func_00191f40();  // 191f40                                 // 0x0055ba20: jal 0x191f40
    /* nop */                                                   // 0x0055ba24: nop 
    v1 = 0x437f << 16;                                          // 0x0055ba28: lui $v1, 0x437f
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0055ba2c: mtc1 $v1, $f1
    /* nop */                                                   // 0x0055ba30: nop 
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x0055ba34: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0055ba38: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0055ba3c: mfc1 $v1, $f0
    /* nop */                                                   // 0x0055ba40: nop 
    *(uint32_t*)((s0) + 0x10) = v1;                             // 0x0055ba44: sw $v1, 0x10($s0)
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x0055ba48: lw $v1, 0x10($s0)
    if (v1 > 0) goto label_0x55ba68;                            // 0x0055ba4c: bgtz $v1, 0x55ba68
    /* nop */                                                   // 0x0055ba50: nop 
    *(uint32_t*)((s0) + 0x10) = 0;                              // 0x0055ba54: sw $zero, 0x10($s0)
    v1 = 1;                                                     // 0x0055ba58: addiu $v1, $zero, 1
    *(uint32_t*)((s0) + 0x14) = 0;                              // 0x0055ba5c: sw $zero, 0x14($s0)
    goto label_0x55ba78;                                        // 0x0055ba60: b 0x55ba78
    *(uint8_t*)((s0) + 4) = v1;                                 // 0x0055ba64: sb $v1, 4($s0)
label_0x55ba68:
    v1 = *(int32_t*)((s0) + 0x14);                              // 0x0055ba68: lw $v1, 0x14($s0)
    v1 = v1 + 0x400;                                            // 0x0055ba6c: addiu $v1, $v1, 0x400
    v1 = v1 & 0xffff;                                           // 0x0055ba70: andi $v1, $v1, 0xffff
    *(uint32_t*)((s0) + 0x14) = v1;                             // 0x0055ba74: sw $v1, 0x14($s0)
label_0x55ba78:
    a0 = *(int32_t*)((s0) + 0x10);                              // 0x0055ba78: lw $a0, 0x10($s0)
label_0x55ba7c:
    v1 = 0xff << 16;                                            // 0x0055ba7c: lui $v1, 0xff
    v1 = 0x00ffffff;  // v1 | 0xffff                            // 0x0055ba80: ori $v1, $v1, 0xffff
    a0 = a0 << 0x18;                                            // 0x0055ba84: sll $a0, $a0, 0x18
    v1 = a0 | v1;                                               // 0x0055ba88: or $v1, $a0, $v1
    *(uint32_t*)((s0) + 0x44) = v1;                             // 0x0055ba8c: sw $v1, 0x44($s0)
label_0x55ba90:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055ba90: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055ba94: lq $s0, 0($sp)
    return;                                                     // 0x0055ba98: jr $ra
    sp = sp + 0x20;                                             // 0x0055ba9c: addiu $sp, $sp, 0x20
}