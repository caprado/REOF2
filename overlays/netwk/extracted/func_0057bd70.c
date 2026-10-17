void func_0057bd70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0057bd70: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x0057bd74: sd $ra, 0($sp)
    v1 = *(int16_t*)((a0) + 0xc);                               // 0x0057bd78: lh $v1, 0xc($a0)
    if (v1 <= 0) goto label_0x57c000;                           // 0x0057bd7c: blez $v1, 0x57c000
    /* nop */                                                   // 0x0057bd80: nop 
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x0057bd84: lw $a0, -0x5d98($gp)
    at = 6 << 16;                                               // 0x0057bd88: lui $at, 6
    at = 0x00068e78;  // at | 0x8e78                            // 0x0057bd8c: ori $at, $at, 0x8e78
    t2 = 2;                                                     // 0x0057bd90: addiu $t2, $zero, 2
    v1 = a0 + at;                                               // 0x0057bd94: addu $v1, $a0, $at
    v1 = *(uint16_t*)(v1);                                      // 0x0057bd98: lhu $v1, 0($v1)
    at = 5 << 16;                                               // 0x0057bd9c: lui $at, 5
    at = 0x0005ffc0;  // at | 0xffc0                            // 0x0057bda0: ori $at, $at, 0xffc0
    a0 = a0 + at;                                               // 0x0057bda4: addu $a0, $a0, $at
    v1 = v1 << 2;                                               // 0x0057bda8: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x0057bdac: addu $v1, $a0, $v1
    v1 = *(int32_t*)(v1);                                       // 0x0057bdb0: lw $v1, 0($v1)
    a1 = *(uint8_t*)((v1) + 2);                                 // 0x0057bdb4: lbu $a1, 2($v1)
    if (a1 == t2) goto label_0x57bf4c;                          // 0x0057bdb8: beq $a1, $t2, 0x57bf4c
    /* nop */                                                   // 0x0057bdbc: nop 
    a0 = 0xc;                                                   // 0x0057bdc0: addiu $a0, $zero, 0xc
    if (a1 == a0) goto label_0x57bf4c;                          // 0x0057bdc4: beq $a1, $a0, 0x57bf4c
    /* nop */                                                   // 0x0057bdc8: nop 
    a0 = 0xb;                                                   // 0x0057bdcc: addiu $a0, $zero, 0xb
    if (a1 == a0) goto label_0x57bf4c;                          // 0x0057bdd0: beq $a1, $a0, 0x57bf4c
    /* nop */                                                   // 0x0057bdd4: nop 
    a0 = 8;                                                     // 0x0057bdd8: addiu $a0, $zero, 8
    if (a1 == a0) goto label_0x57bf4c;                          // 0x0057bddc: beq $a1, $a0, 0x57bf4c
    /* nop */                                                   // 0x0057bde0: nop 
    a0 = 7;                                                     // 0x0057bde4: addiu $a0, $zero, 7
    if (a1 == a0) goto label_0x57bf4c;                          // 0x0057bde8: beq $a1, $a0, 0x57bf4c
    /* nop */                                                   // 0x0057bdec: nop 
    a0 = 6;                                                     // 0x0057bdf0: addiu $a0, $zero, 6
    if (a1 == a0) goto label_0x57bf4c;                          // 0x0057bdf4: beq $a1, $a0, 0x57bf4c
    /* nop */                                                   // 0x0057bdf8: nop 
    t1 = 5;                                                     // 0x0057bdfc: addiu $t1, $zero, 5
    if (a1 == t1) goto label_0x57bf4c;                          // 0x0057be00: beq $a1, $t1, 0x57bf4c
    /* nop */                                                   // 0x0057be04: nop 
    t0 = 4;                                                     // 0x0057be08: addiu $t0, $zero, 4
    if (a1 == t0) goto label_0x57bf4c;                          // 0x0057be0c: beq $a1, $t0, 0x57bf4c
    /* nop */                                                   // 0x0057be10: nop 
    a3 = 3;                                                     // 0x0057be14: addiu $a3, $zero, 3
    if (a1 == a3) goto label_0x57bf4c;                          // 0x0057be18: beq $a1, $a3, 0x57bf4c
    /* nop */                                                   // 0x0057be1c: nop 
    a0 = 0x12;                                                  // 0x0057be20: addiu $a0, $zero, 0x12
    if (a1 == a0) goto label_0x57bf4c;                          // 0x0057be24: beq $a1, $a0, 0x57bf4c
    /* nop */                                                   // 0x0057be28: nop 
    a0 = 0x11;                                                  // 0x0057be2c: addiu $a0, $zero, 0x11
    if (a1 == a0) goto label_0x57bf4c;                          // 0x0057be30: beq $a1, $a0, 0x57bf4c
    /* nop */                                                   // 0x0057be34: nop 
    a0 = 0xd;                                                   // 0x0057be38: addiu $a0, $zero, 0xd
    if (a1 == a0) goto label_0x57be4c;                          // 0x0057be3c: beq $a1, $a0, 0x57be4c
    /* nop */                                                   // 0x0057be40: nop 
    goto label_0x57bf50;                                        // 0x0057be44: b 0x57bf50
    a2 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0057be48: lw $a2, -0x5d94($gp)
label_0x57be4c:
    a0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0057be4c: lw $a0, -0x5d94($gp)
    a0 = *(uint16_t*)((a0) + 0x18);                             // 0x0057be50: lhu $a0, 0x18($a0)
    a0 = a0 & 4;                                                // 0x0057be54: andi $a0, $a0, 4
    a0 = a0 >> 2;                                               // 0x0057be58: sra $a0, $a0, 2
    if (a0 != 0) goto label_0x57bf4c;                           // 0x0057be5c: bnez $a0, 0x57bf4c
    /* nop */                                                   // 0x0057be60: nop 
    a2 = *(uint8_t*)((v1) + 0x5d);                              // 0x0057be64: lbu $a2, 0x5d($v1)
    a1 = a2 & 0xf;                                              // 0x0057be68: andi $a1, $a2, 0xf
    if (a1 == t0) goto label_0x57bedc;                          // 0x0057be6c: beq $a1, $t0, 0x57bedc
    a0 = (int64_t)t1 << 0x38;                                   // 0x0057be70: dsll32 $a0, $t1, 0x18
    if (a1 == a3) goto label_0x57bed0;                          // 0x0057be74: beq $a1, $a3, 0x57bed0
    a0 = (int64_t)t0 << 0x38;                                   // 0x0057be78: dsll32 $a0, $t0, 0x18
    if (a1 == t2) goto label_0x57bec4;                          // 0x0057be7c: beq $a1, $t2, 0x57bec4
    a0 = (int64_t)a3 << 0x38;                                   // 0x0057be80: dsll32 $a0, $a3, 0x18
    a0 = 1;                                                     // 0x0057be84: addiu $a0, $zero, 1
    if (a1 == a0) goto label_0x57be98;                          // 0x0057be88: beq $a1, $a0, 0x57be98
    /* nop */                                                   // 0x0057be8c: nop 
    goto label_0x57bee8;                                        // 0x0057be90: b 0x57bee8
    a0 = 0;                                                     // 0x0057be94: move $a0, $zero
label_0x57be98:
    a1 = a2 & 0x10;                                             // 0x0057be98: andi $a1, $a2, 0x10
    a0 = 0x10;                                                  // 0x0057be9c: addiu $a0, $zero, 0x10
    if (a1 != a0) goto label_0x57beb8;                          // 0x0057bea0: bne $a1, $a0, 0x57beb8
    a0 = (int64_t)t2 << 0x38;                                   // 0x0057bea4: dsll32 $a0, $t2, 0x18
    a0 = (int64_t)t0 << 0x38;                                   // 0x0057bea8: dsll32 $a0, $t0, 0x18
    goto label_0x57bee8;                                        // 0x0057beac: b 0x57bee8
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0057beb0: dsra32 $a0, $a0, 0x18
    a0 = (int64_t)t2 << 0x38;                                   // 0x0057beb4: dsll32 $a0, $t2, 0x18
label_0x57beb8:
    goto label_0x57bee8;                                        // 0x0057beb8: b 0x57bee8
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0057bebc: dsra32 $a0, $a0, 0x18
    a0 = (int64_t)a3 << 0x38;                                   // 0x0057bec0: dsll32 $a0, $a3, 0x18
label_0x57bec4:
    goto label_0x57bee8;                                        // 0x0057bec4: b 0x57bee8
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0057bec8: dsra32 $a0, $a0, 0x18
    a0 = (int64_t)t0 << 0x38;                                   // 0x0057becc: dsll32 $a0, $t0, 0x18
label_0x57bed0:
    goto label_0x57bee8;                                        // 0x0057bed0: b 0x57bee8
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0057bed4: dsra32 $a0, $a0, 0x18
    a0 = (int64_t)t1 << 0x38;                                   // 0x0057bed8: dsll32 $a0, $t1, 0x18
label_0x57bedc:
    goto label_0x57bee8;                                        // 0x0057bedc: b 0x57bee8
    a0 = (int64_t)a0 >> 0x38;                                   // 0x0057bee0: dsra32 $a0, $a0, 0x18
    a0 = 0;                                                     // 0x0057bee4: move $a0, $zero
label_0x57bee8:
    if (a0 == 0) goto label_0x57bf4c;                           // 0x0057bee8: beqz $a0, 0x57bf4c
    /* nop */                                                   // 0x0057beec: nop 
    a2 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0057bef0: lw $a2, -0x5d94($gp)
    FPU_F14 = 0;  // move to FPU (bit copy)                     // 0x0057bef4: mtc1 $zero, $f14
    v0 = 0xff80 << 16;                                          // 0x0057bef8: lui $v0, 0xff80
    a0 = a0 & 0xff;                                             // 0x0057befc: andi $a0, $a0, 0xff
    FPU_F3 = *(float*)((v1) + 0x34);  // Load float             // 0x0057bf00: lwc1 $f3, 0x34($v1)
    a1 = 0xff808080;  // v0 | 0x8080                            // 0x0057bf04: ori $a1, $v0, 0x8080
    FPU_F1 = *(float*)((v1) + 0x38);  // Load float             // 0x0057bf08: lwc1 $f1, 0x38($v1)
    FPU_F15 = FPU_F14;                                          // 0x0057bf0c: mov.s $f15, $f14
    FPU_F2 = *(float*)((a2) + 4);  // Load float                // 0x0057bf10: lwc1 $f2, 4($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x0057bf14: lwc1 $f0, 8($a2)
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0057bf18: cvt.s.w $f2, $f2
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057bf1c: cvt.s.w $f0, $f0
    FPU_F12 = FPU_F3 - FPU_F2;                                  // 0x0057bf20: sub.s $f12, $f3, $f2
    func_00577e00();  // 577e00                                 // 0x0057bf24: jal 0x577e00
    FPU_F13 = FPU_F1 - FPU_F0;                                  // 0x0057bf28: sub.s $f13, $f1, $f0
    v1 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0057bf2c: lw $v1, -0x5d94($gp)
    v1 = *(int8_t*)((v1) + 0x5c3);                              // 0x0057bf30: lb $v1, 0x5c3($v1)
    if (v1 == 0) goto label_0x57c000;                           // 0x0057bf34: beqz $v1, 0x57c000
    /* nop */                                                   // 0x0057bf38: nop 
    func_00579690();  // 579690                                 // 0x0057bf3c: jal 0x579690
    /* nop */                                                   // 0x0057bf40: nop 
    goto label_0x57c004;                                        // 0x0057bf44: b 0x57c004
    ra = *(int64_t*)(sp);                                       // 0x0057bf48: ld $ra, 0($sp)
label_0x57bf4c:
    a2 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x0057bf4c: lw $a2, -0x5d94($gp)
label_0x57bf50:
    a0 = 0x3f80 << 16;                                          // 0x0057bf50: lui $a0, 0x3f80
    FPU_F1 = a0;  // move to FPU (bit copy)                     // 0x0057bf54: mtc1 $a0, $f1
    FPU_F4 = *(float*)((v1) + 0x38);  // Load float             // 0x0057bf58: lwc1 $f4, 0x38($v1)
    a0 = 0x1c0;                                                 // 0x0057bf5c: addiu $a0, $zero, 0x1c0
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x0057bf60: lwc1 $f0, 8($a2)
    a1 = *(int16_t*)((a2) + 0x1c);                              // 0x0057bf64: lh $a1, 0x1c($a2)
    FPU_F3 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057bf68: cvt.s.w $f3, $f0
    a0 = a0 - a1;                                               // 0x0057bf6c: subu $a0, $a0, $a1
    FPU_F2 = FPU_F4 - FPU_F3;                                   // 0x0057bf70: sub.s $f2, $f4, $f3
    FPU_F13 = FPU_F2 - FPU_F1;                                  // 0x0057bf74: sub.s $f13, $f2, $f1
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057bf78: mtc1 $a0, $f0
    /* nop */                                                   // 0x0057bf7c: nop 
    FPU_F2 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0057bf80: cvt.s.w $f2, $f0
    FPU_cond = (FPU_F13 <= FPU_F2);                             // 0x0057bf84: c.le.s $f13, $f2
    if (!FPU_cond) goto label_0x57c000;                         // 0x0057bf88: bc1f 0x57c000
    /* nop */                                                   // 0x0057bf8c: nop 
    FPU_F1 = *(float*)((v1) + 0x44);  // Load float             // 0x0057bf90: lwc1 $f1, 0x44($v1)
    v0 = 0x4040 << 16;                                          // 0x0057bf94: lui $v0, 0x4040
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057bf98: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057bf9c: nop 
    FPU_F1 = FPU_F4 + FPU_F1;                                   // 0x0057bfa0: add.s $f1, $f4, $f1
    FPU_F1 = FPU_F1 - FPU_F3;                                   // 0x0057bfa4: sub.s $f1, $f1, $f3
    FPU_F15 = FPU_F0 + FPU_F1;                                  // 0x0057bfa8: add.s $f15, $f0, $f1
    FPU_cond = (FPU_F15 <= FPU_F2);                             // 0x0057bfac: c.le.s $f15, $f2
    if (FPU_cond) goto label_0x57bfbc;                          // 0x0057bfb0: bc1t 0x57bfbc
    /* nop */                                                   // 0x0057bfb4: nop 
    FPU_F15 = FPU_F2;                                           // 0x0057bfb8: mov.s $f15, $f2
label_0x57bfbc:
    FPU_F3 = *(float*)((a2) + 4);  // Load float                // 0x0057bfbc: lwc1 $f3, 4($a2)
    v0 = 0x3f80 << 16;                                          // 0x0057bfc0: lui $v0, 0x3f80
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0057bfc4: mtc1 $v0, $f2
    a1 = 3;                                                     // 0x0057bfc8: addiu $a1, $zero, 3
    FPU_F5 = *(float*)((v1) + 0x34);  // Load float             // 0x0057bfcc: lwc1 $f5, 0x34($v1)
    FPU_F1 = *(float*)((v1) + 0x40);  // Load float             // 0x0057bfd0: lwc1 $f1, 0x40($v1)
    v0 = 0x4040 << 16;                                          // 0x0057bfd4: lui $v0, 0x4040
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057bfd8: mtc1 $v0, $f0
    FPU_F4 = (float)(int32_t)FPU_F3;  // int -> float           // 0x0057bfdc: cvt.s.w $f4, $f3
    v0 = 0xff80 << 16;                                          // 0x0057bfe0: lui $v0, 0xff80
    a0 = 0xff808080;  // v0 | 0x8080                            // 0x0057bfe4: ori $a0, $v0, 0x8080
    FPU_F1 = FPU_F5 + FPU_F1;                                   // 0x0057bfe8: add.s $f1, $f5, $f1
    FPU_F3 = FPU_F5 - FPU_F4;                                   // 0x0057bfec: sub.s $f3, $f5, $f4
    FPU_F1 = FPU_F1 - FPU_F4;                                   // 0x0057bff0: sub.s $f1, $f1, $f4
    FPU_F12 = FPU_F3 - FPU_F2;                                  // 0x0057bff4: sub.s $f12, $f3, $f2
    func_005790e0();  // 5790e0                                 // 0x0057bff8: jal 0x5790e0
    FPU_F14 = FPU_F0 + FPU_F1;                                  // 0x0057bffc: add.s $f14, $f0, $f1
label_0x57c000:
    ra = *(int64_t*)(sp);                                       // 0x0057c000: ld $ra, 0($sp)
label_0x57c004:
    return;                                                     // 0x0057c004: jr $ra
    sp = sp + 0x10;                                             // 0x0057c008: addiu $sp, $sp, 0x10
}