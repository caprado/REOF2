void func_005608c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005608c0: addiu $sp, $sp, -0x30
    v1 = 3;                                                     // 0x005608c4: addiu $v1, $zero, 3
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005608c8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005608cc: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005608d0: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005608d4: move $s1, $a0
    a2 = *(uint8_t*)((a0) + 8);                                 // 0x005608d8: lbu $a2, 8($a0)
    if (a2 == v1) goto label_0x560aac;                          // 0x005608dc: beq $a2, $v1, 0x560aac
    s0 = a1;                                                    // 0x005608e0: move $s0, $a1
    v1 = 2;                                                     // 0x005608e4: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x560aa0;                          // 0x005608e8: beq $a2, $v1, 0x560aa0
    v1 = a2 + 1;                                                // 0x005608ec: addiu $v1, $a2, 1
    v0 = 1;                                                     // 0x005608f0: addiu $v0, $zero, 1
    if (a2 == v0) goto label_0x560928;                          // 0x005608f4: beq $a2, $v0, 0x560928
    /* nop */                                                   // 0x005608f8: nop 
    if (a2 == 0) goto label_0x56090c;                           // 0x005608fc: beqz $a2, 0x56090c
    /* nop */                                                   // 0x00560900: nop 
    goto label_0x560ab0;                                        // 0x00560904: b 0x560ab0
    a0 = s1;                                                    // 0x00560908: move $a0, $s1
label_0x56090c:
    func_005606d0();  // 5606d0                                 // 0x0056090c: jal 0x5606d0
    /* nop */                                                   // 0x00560910: nop 
    v1 = *(int32_t*)((s1) + 0x200);                             // 0x00560914: lw $v1, 0x200($s1)
    v0 = 0x258;                                                 // 0x00560918: addiu $v0, $zero, 0x258
    v1 = v1 | 0x240;                                            // 0x0056091c: ori $v1, $v1, 0x240
    *(uint32_t*)((s1) + 0x200) = v1;                            // 0x00560920: sw $v1, 0x200($s1)
    *(uint16_t*)((s1) + 0xe) = v0;                              // 0x00560924: sh $v0, 0xe($s1)
label_0x560928:
    a0 = *(int16_t*)((s1) + 0xe);                               // 0x00560928: lh $a0, 0xe($s1)
    v1 = *(int16_t*)((s1) + 0xc);                               // 0x0056092c: lh $v1, 0xc($s1)
    v0 = a0 + -1;                                               // 0x00560930: addiu $v0, $a0, -1
    at = (v0 < v1) ? 1 : 0;                                     // 0x00560934: slt $at, $v0, $v1
    if (at != 0) goto label_0x560984;                           // 0x00560938: bnez $at, 0x560984
    /* nop */                                                   // 0x0056093c: nop 
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00560940: mtc1 $v1, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00560944: mtc1 $v0, $f0
    /* nop */                                                   // 0x00560948: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0056094c: cvt.s.w $f1, $f1
    v1 = 0x4296 << 16;                                          // 0x00560950: lui $v1, 0x4296
    v0 = 0x4380 << 16;                                          // 0x00560954: lui $v0, 0x4380
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00560958: cvt.s.w $f0, $f0
    FPU_F2 = FPU_F1 / FPU_F0;                                   // 0x0056095c: div.s $f2, $f1, $f0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00560960: mtc1 $v1, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00560964: mtc1 $v0, $f0
    /* nop */                                                   // 0x00560968: nop 
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0056096c: mul.s $f1, $f1, $f2
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x00560970: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x00560974: nop 
    /* nop */                                                   // 0x00560978: nop 
    goto label_0x5609f0;                                        // 0x0056097c: b 0x5609f0
    *(float*)((s1) + 0x214) = FPU_F0;  // Store float           // 0x00560980: swc1 $f0, 0x214($s1)
label_0x560984:
    v0 = a0 + 0xc8;                                             // 0x00560984: addiu $v0, $a0, 0xc8
    at = (v0 < v1) ? 1 : 0;                                     // 0x00560988: slt $at, $v0, $v1
    if (at != 0) goto label_0x5609ec;                           // 0x0056098c: bnez $at, 0x5609ec
    v0 = 0x3f00 << 16;                                          // 0x00560990: lui $v0, 0x3f00
    v1 = v1 - a0;                                               // 0x00560994: subu $v1, $v1, $a0
    v0 = 0x4348 << 16;                                          // 0x00560998: lui $v0, 0x4348
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x0056099c: mtc1 $v1, $f1
    a0 = 0x4254 << 16;                                          // 0x005609a0: lui $a0, 0x4254
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005609a4: mtc1 $v0, $f0
    /* nop */                                                   // 0x005609a8: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005609ac: cvt.s.w $f1, $f1
    v1 = 0x4296 << 16;                                          // 0x005609b0: lui $v1, 0x4296
    v0 = 0x4380 << 16;                                          // 0x005609b4: lui $v0, 0x4380
    FPU_F2 = FPU_F1 / FPU_F0;                                   // 0x005609b8: div.s $f2, $f1, $f0
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x005609bc: mtc1 $a0, $f1
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005609c0: mtc1 $v1, $f0
    /* nop */                                                   // 0x005609c4: nop 
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005609c8: mul.s $f1, $f1, $f2
    FPU_F1 = FPU_F0 + FPU_F1;                                   // 0x005609cc: add.s $f1, $f0, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005609d0: mtc1 $v0, $f0
    /* nop */                                                   // 0x005609d4: nop 
    FPU_F0 = FPU_F1 / FPU_F0;                                   // 0x005609d8: div.s $f0, $f1, $f0
    /* nop */                                                   // 0x005609dc: nop 
    /* nop */                                                   // 0x005609e0: nop 
    goto label_0x5609f0;                                        // 0x005609e4: b 0x5609f0
    *(float*)((s1) + 0x214) = FPU_F0;  // Store float           // 0x005609e8: swc1 $f0, 0x214($s1)
label_0x5609ec:
    *(uint32_t*)((s1) + 0x214) = v0;                            // 0x005609ec: sw $v0, 0x214($s1)
label_0x5609f0:
    v0 = *(int16_t*)((s1) + 0xc);                               // 0x005609f0: lh $v0, 0xc($s1)
    at = (v0 < 0x4b1) ? 1 : 0;                                  // 0x005609f4: slti $at, $v0, 0x4b1
    if (at == 0) goto label_0x560a08;                           // 0x005609f8: beqz $at, 0x560a08
    /* nop */                                                   // 0x005609fc: nop 
    v0 = v0 + 1;                                                // 0x00560a00: addiu $v0, $v0, 1
    *(uint16_t*)((s1) + 0xc) = v0;                              // 0x00560a04: sh $v0, 0xc($s1)
label_0x560a08:
    a1 = *(int16_t*)((s0) + 6);                                 // 0x00560a08: lh $a1, 6($s0)
    a0 = 0x71 << 16;                                            // 0x00560a0c: lui $a0, 0x71
    a0 = 0x00717a40;  // a0 + 0x7a40                            // 0x00560a10: addiu $a0, $a0, 0x7a40
    func_005648e0();  // 5648e0                                 // 0x00560a14: jal 0x5648e0
    a2 = 4;                                                     // 0x00560a18: addiu $a2, $zero, 4
    v0 = 0x42c8 << 16;                                          // 0x00560a1c: lui $v0, 0x42c8
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00560a20: mtc1 $v0, $f1
    /* nop */                                                   // 0x00560a24: nop 
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00560a28: div.s $f0, $f0, $f1
    *(float*)((s1) + 0x21c) = FPU_F0;  // Store float           // 0x00560a2c: swc1 $f0, 0x21c($s1)
    v0 = *(int16_t*)((s0) + 6);                                 // 0x00560a30: lh $v0, 6($s0)
    v0 = v0 + 1;                                                // 0x00560a34: addiu $v0, $v0, 1
    *(uint16_t*)((s0) + 6) = v0;                                // 0x00560a38: sh $v0, 6($s0)
    v0 = *(int16_t*)((s0) + 6);                                 // 0x00560a3c: lh $v0, 6($s0)
    v0 = (v0 < 0x37) ? 1 : 0;                                   // 0x00560a40: slti $v0, $v0, 0x37
    if (v0 != 0) goto label_0x560a50;                           // 0x00560a44: bnez $v0, 0x560a50
    /* nop */                                                   // 0x00560a48: nop 
    *(uint16_t*)((s0) + 6) = 0;                                 // 0x00560a4c: sh $zero, 6($s0)
label_0x560a50:
    a1 = *(int16_t*)((s0) + 8);                                 // 0x00560a50: lh $a1, 8($s0)
    a0 = 0x71 << 16;                                            // 0x00560a54: lui $a0, 0x71
    a0 = 0x00717a50;  // a0 + 0x7a50                            // 0x00560a58: addiu $a0, $a0, 0x7a50
    func_005648e0();  // 5648e0                                 // 0x00560a5c: jal 0x5648e0
    a2 = 5;                                                     // 0x00560a60: addiu $a2, $zero, 5
    v1 = 0x42c8 << 16;                                          // 0x00560a64: lui $v1, 0x42c8
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x00560a68: mtc1 $v1, $f2
    FPU_F1 = *(float*)((gp) + -0x7f00);  // Load float          // 0x00560a6c: lwc1 $f1, -0x7f00($gp)
    FPU_F0 = FPU_F0 / FPU_F2;                                   // 0x00560a70: div.s $f0, $f0, $f2
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00560a74: mul.s $f0, $f1, $f0
    *(float*)((s1) + 0x230) = FPU_F0;  // Store float           // 0x00560a78: swc1 $f0, 0x230($s1)
    v1 = *(int16_t*)((s0) + 8);                                 // 0x00560a7c: lh $v1, 8($s0)
    v1 = v1 + 1;                                                // 0x00560a80: addiu $v1, $v1, 1
    *(uint16_t*)((s0) + 8) = v1;                                // 0x00560a84: sh $v1, 8($s0)
    v1 = *(int16_t*)((s0) + 8);                                 // 0x00560a88: lh $v1, 8($s0)
    v1 = (v1 < 0xb5) ? 1 : 0;                                   // 0x00560a8c: slti $v1, $v1, 0xb5
    if (v1 != 0) goto label_0x560ab8;                           // 0x00560a90: bnez $v1, 0x560ab8
    /* nop */                                                   // 0x00560a94: nop 
    goto label_0x560ab8;                                        // 0x00560a98: b 0x560ab8
    *(uint16_t*)((s0) + 8) = 0;                                 // 0x00560a9c: sh $zero, 8($s0)
label_0x560aa0:
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x00560aa0: sb $v1, 8($s1)
    goto label_0x560ab8;                                        // 0x00560aa4: b 0x560ab8
    *(uint8_t*)((s1) + 1) = 0;                                  // 0x00560aa8: sb $zero, 1($s1)
label_0x560aac:
    a0 = s1;                                                    // 0x00560aac: move $a0, $s1
label_0x560ab0:
    func_00626970();  // 626970                                 // 0x00560ab0: jal 0x626970
    /* nop */                                                   // 0x00560ab4: nop 
label_0x560ab8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00560ab8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00560abc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00560ac0: lq $s0, 0($sp)
    return;                                                     // 0x00560ac4: jr $ra
    sp = sp + 0x30;                                             // 0x00560ac8: addiu $sp, $sp, 0x30
}