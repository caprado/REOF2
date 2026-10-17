void func_006807e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006807e0: addiu $sp, $sp, -0x30
    v1 = 5;                                                     // 0x006807e4: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006807e8: sd $ra, 0x10($sp)
    t0 = 1;                                                     // 0x006807ec: addiu $t0, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x006807f0: sq $s0, 0($sp)
    a3 = 3;                                                     // 0x006807f4: addiu $a3, $zero, 3
    *(uint16_t*)((a0) + 0x546) = v1;                            // 0x006807f8: sh $v1, 0x546($a0)
    v1 = 0xff;                                                  // 0x006807fc: addiu $v1, $zero, 0xff
    *(uint8_t*)((a0) + 0xbbd) = t0;                             // 0x00680800: sb $t0, 0xbbd($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x00680804: sb $v1, 0x32($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00680808: lw $v1, 0xcb0($a0)
    v1 = v1 | 0x201;                                            // 0x0068080c: ori $v1, $v1, 0x201
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00680810: sw $v1, 0xcb0($a0)
    *(uint8_t*)((a0) + 0xc9e) = t0;                             // 0x00680814: sb $t0, 0xc9e($a0)
    v1 = *(int32_t*)((a0) + 0xcb0);                             // 0x00680818: lw $v1, 0xcb0($a0)
    v1 = v1 | 8;                                                // 0x0068081c: ori $v1, $v1, 8
    *(uint32_t*)((a0) + 0xcb0) = v1;                            // 0x00680820: sw $v1, 0xcb0($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00680824: lbu $a1, 0xa($a0)
    if (a1 == a3) goto label_0x680a98;                          // 0x00680828: beq $a1, $a3, 0x680a98
    s0 = a0;                                                    // 0x0068082c: move $s0, $a0
    v1 = 2;                                                     // 0x00680830: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x6809f8;                          // 0x00680834: beq $a1, $v1, 0x6809f8
    /* nop */                                                   // 0x00680838: nop 
    if (a1 == t0) goto label_0x680964;                          // 0x0068083c: beq $a1, $t0, 0x680964
    /* nop */                                                   // 0x00680840: nop 
    if (a1 == 0) goto label_0x680854;                           // 0x00680844: beqz $a1, 0x680854
    /* nop */                                                   // 0x00680848: nop 
    goto label_0x680aa0;                                        // 0x0068084c: b 0x680aa0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00680850: ld $ra, 0x10($sp)
label_0x680854:
    v1 = *(uint8_t*)((s0) + 0xbc9);                             // 0x00680854: lbu $v1, 0xbc9($s0)
    if (v1 == 0) goto label_0x68089c;                           // 0x00680858: beqz $v1, 0x68089c
    /* nop */                                                   // 0x0068085c: nop 
    v1 = v1 & 0xff;                                             // 0x00680860: andi $v1, $v1, 0xff
    a1 = 0x49 << 16;                                            // 0x00680864: lui $a1, 0x49
    a2 = v1 >> 5;                                               // 0x00680868: sra $a2, $v1, 5
    a1 = 0x0048fff0;  // a1 + -0x10                             // 0x0068086c: addiu $a1, $a1, -0x10
    v1 = v1 & 0x1f;                                             // 0x00680870: andi $v1, $v1, 0x1f
    a0 = t0 << v1;                                              // 0x00680874: sllv $a0, $t0, $v1
    v1 = a2 << 2;                                               // 0x00680878: sll $v1, $a2, 2
    v1 = a1 + v1;                                               // 0x0068087c: addu $v1, $a1, $v1
    v1 = *(int32_t*)(v1);                                       // 0x00680880: lw $v1, 0($v1)
    v1 = v1 & a0;                                               // 0x00680884: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x68089c;                           // 0x00680888: beqz $v1, 0x68089c
    /* nop */                                                   // 0x0068088c: nop 
    *(uint8_t*)((s0) + 0xa) = a3;                               // 0x00680890: sb $a3, 0xa($s0)
    goto label_0x680a9c;                                        // 0x00680894: b 0x680a9c
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00680898: sb $zero, 1($s0)
label_0x68089c:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x0068089c: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x006808a0: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006808a4: sb $v0, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 0xbcb);                             // 0x006808a8: lbu $v0, 0xbcb($s0)
    if (v0 < 0) goto label_0x6808c0;                            // 0x006808ac: bltz $v0, 0x6808c0
    v1 = (unsigned)v0 >> 1;                                     // 0x006808b0: srl $v1, $v0, 1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006808b4: mtc1 $v0, $f0
    goto label_0x6808d8;                                        // 0x006808b8: b 0x6808d8
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006808bc: cvt.s.w $f2, $f0
label_0x6808c0:
    v0 = v0 & 1;                                                // 0x006808c0: andi $v0, $v0, 1
    v1 = v1 | v0;                                               // 0x006808c4: or $v1, $v1, $v0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006808c8: mtc1 $v1, $f0
    /* nop */                                                   // 0x006808cc: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006808d0: cvt.s.w $f2, $f0
    FPU_F2 = FPU_F2 + FPU_F2;                                   // 0x006808d4: add.s $f2, $f2, $f2
label_0x6808d8:
    v0 = 0x4120 << 16;                                          // 0x006808d8: lui $v0, 0x4120
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x006808dc: mtc1 $v0, $f1
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x006808e0: mtc1 $zero, $f0
    /* nop */                                                   // 0x006808e4: nop 
    FPU_F1 = FPU_F2 / FPU_F1;                                   // 0x006808e8: div.s $f1, $f2, $f1
    /* nop */                                                   // 0x006808ec: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006808f0: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x680904;                         // 0x006808f4: bc1f 0x680904
    *(float*)((s0) + 0xcc) = FPU_F1;  // Store float            // 0x006808f8: swc1 $f1, 0xcc($s0)
    v0 = 0x3f80 << 16;                                          // 0x006808fc: lui $v0, 0x3f80
    *(uint32_t*)((s0) + 0xcc) = v0;                             // 0x00680900: sw $v0, 0xcc($s0)
label_0x680904:
    FPU_F0 = *(float*)((s0) + 0xcc);  // Load float             // 0x00680904: lwc1 $f0, 0xcc($s0)
    v0 = 0x4020 << 16;                                          // 0x00680908: lui $v0, 0x4020
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0068090c: mtc1 $v0, $f1
    a0 = 1;                                                     // 0x00680910: addiu $a0, $zero, 1
    FPU_F0 = FPU_F0 / FPU_F1;                                   // 0x00680914: div.s $f0, $f0, $f1
    /* nop */                                                   // 0x00680918: nop 
    /* nop */                                                   // 0x0068091c: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x00680920: jal 0x1ae5c0
    *(float*)((s0) + 0xd0) = FPU_F0;  // Store float            // 0x00680924: swc1 $f0, 0xd0($s0)
    v1 = v0 & 0xffff;                                           // 0x00680928: andi $v1, $v0, 0xffff
    a0 = s0;                                                    // 0x0068092c: move $a0, $s0
    v0 = 0x50;                                                  // 0x00680930: addiu $v0, $zero, 0x50
    a1 = 0x33;                                                  // 0x00680934: addiu $a1, $zero, 0x33
    lo = v1 / v0; hi = v1 % v0;                                 // 0x00680938: div $zero, $v1, $v0
    a2 = 0;                                                     // 0x0068093c: move $a2, $zero
    /* nop */                                                   // 0x00680940: nop 
    v0 = hi;                                                    // 0x00680944: mfhi $v0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00680948: mtc1 $v0, $f0
    func_00686a90();  // 686a90                                 // 0x0068094c: jal 0x686a90
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x00680950: cvt.s.w $f12, $f0
    func_0055efb0();  // 55efb0                                 // 0x00680954: jal 0x55efb0
    a0 = s0;                                                    // 0x00680958: move $a0, $s0
    goto label_0x680a9c;                                        // 0x0068095c: b 0x680a9c
    /* nop */                                                   // 0x00680960: nop 
label_0x680964:
    func_0055eb00();  // 55eb00                                 // 0x00680964: jal 0x55eb00
    FPU_F12 = *(float*)((s0) + 0xd0);  // Load float            // 0x00680968: lwc1 $f12, 0xd0($s0)
    v1 = *(uint8_t*)((s0) + 0xbc9);                             // 0x0068096c: lbu $v1, 0xbc9($s0)
    if (v1 == 0) goto label_0x680a9c;                           // 0x00680970: beqz $v1, 0x680a9c
    /* nop */                                                   // 0x00680974: nop 
    v1 = v1 & 0xff;                                             // 0x00680978: andi $v1, $v1, 0xff
    a1 = 0x49 << 16;                                            // 0x0068097c: lui $a1, 0x49
    a0 = v1 >> 5;                                               // 0x00680980: sra $a0, $v1, 5
    a1 = 0x0048fff0;  // a1 + -0x10                             // 0x00680984: addiu $a1, $a1, -0x10
    a2 = a0 << 2;                                               // 0x00680988: sll $a2, $a0, 2
    v1 = v1 & 0x1f;                                             // 0x0068098c: andi $v1, $v1, 0x1f
    a0 = 1;                                                     // 0x00680990: addiu $a0, $zero, 1
    a2 = a1 + a2;                                               // 0x00680994: addu $a2, $a1, $a2
    a1 = a0 << v1;                                              // 0x00680998: sllv $a1, $a0, $v1
    v1 = *(int32_t*)(a2);                                       // 0x0068099c: lw $v1, 0($a2)
    v1 = v1 & a1;                                               // 0x006809a0: and $v1, $v1, $a1
    if (v1 == 0) goto label_0x680a9c;                           // 0x006809a4: beqz $v1, 0x680a9c
    /* nop */                                                   // 0x006809a8: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x006809ac: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x006809b0: addiu $v0, $v0, 1
    func_001ae5c0();  // 1ae5c0                                 // 0x006809b4: jal 0x1ae5c0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x006809b8: sb $v0, 0xa($s0)
    v0 = v0 & 0xffff;                                           // 0x006809bc: andi $v0, $v0, 0xffff
    v0 = v0 & 1;                                                // 0x006809c0: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6809e4;                           // 0x006809c4: beqz $v0, 0x6809e4
    a0 = s0;                                                    // 0x006809c8: move $a0, $s0
    a0 = s0;                                                    // 0x006809cc: move $a0, $s0
    a1 = 0x3e;                                                  // 0x006809d0: addiu $a1, $zero, 0x3e
    func_00686670();  // 686670                                 // 0x006809d4: jal 0x686670
    a2 = 0;                                                     // 0x006809d8: move $a2, $zero
    goto label_0x680a9c;                                        // 0x006809dc: b 0x680a9c
    /* nop */                                                   // 0x006809e0: nop 
label_0x6809e4:
    a1 = 0x36;                                                  // 0x006809e4: addiu $a1, $zero, 0x36
    func_00686670();  // 686670                                 // 0x006809e8: jal 0x686670
    a2 = 0;                                                     // 0x006809ec: move $a2, $zero
    goto label_0x680a9c;                                        // 0x006809f0: b 0x680a9c
    /* nop */                                                   // 0x006809f4: nop 
label_0x6809f8:
    a1 = 0x72 << 16;                                            // 0x006809f8: lui $a1, 0x72
    v0 = 0x4780 << 16;                                          // 0x006809fc: lui $v0, 0x4780
    a1 = 0x00726c58;  // a1 + 0x6c58                            // 0x00680a00: addiu $a1, $a1, 0x6c58
    a0 = sp + 0x20;                                             // 0x00680a04: addiu $a0, $sp, 0x20
    v1 = g_00726c58;  // Global at 0x00726c58                   // 0x00680a08: ld $v1, 0($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x00680a0c: lwc1 $f1, 8($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00680a10: mtc1 $v0, $f0
    *(uint64_t*)(a0) = v1;                                      // 0x00680a14: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x00680a18: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s0) + 0x92);                             // 0x00680a1c: lhu $v0, 0x92($s0)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x00680a20: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00680a24: mtc1 $v0, $f2
    /* nop */                                                   // 0x00680a28: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00680a2c: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00680a30: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00680a34: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00680a38: nop 
    /* nop */                                                   // 0x00680a3c: nop 
    func_00191970();  // 191970                                 // 0x00680a40: jal 0x191970
    /* nop */                                                   // 0x00680a44: nop 
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x00680a48: lwc1 $f1, 0x38($s0)
    FPU_F0 = *(float*)((sp) + 0x20);  // Load float             // 0x00680a4c: lwc1 $f0, 0x20($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00680a50: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x00680a54: swc1 $f0, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x00680a58: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((sp) + 0x28);  // Load float             // 0x00680a5c: lwc1 $f0, 0x28($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00680a60: add.s $f0, $f1, $f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00680a64: swc1 $f0, 0x40($s0)
    FPU_F12 = *(float*)((s0) + 0xcc);  // Load float            // 0x00680a68: lwc1 $f12, 0xcc($s0)
    func_0055eb00();  // 55eb00                                 // 0x00680a6c: jal 0x55eb00
    a0 = s0;                                                    // 0x00680a70: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x00680a74: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00680a78: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x680a9c;                           // 0x00680a7c: blez $v1, 0x680a9c
    /* nop */                                                   // 0x00680a80: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00680a84: lbu $v1, 0xa($s0)
    v1 = v1 + 1;                                                // 0x00680a88: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00680a8c: sb $v1, 0xa($s0)
    goto label_0x680a9c;                                        // 0x00680a90: b 0x680a9c
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00680a94: sb $zero, 1($s0)
label_0x680a98:
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x00680a98: sb $zero, 1($s0)
label_0x680a9c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00680a9c: ld $ra, 0x10($sp)
label_0x680aa0:
    s0 = *(vec128_t*)(sp);                                      // 0x00680aa0: lq $s0, 0($sp)
    return;                                                     // 0x00680aa4: jr $ra
    sp = sp + 0x30;                                             // 0x00680aa8: addiu $sp, $sp, 0x30
}