void func_005afa00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x005afa00: addiu $sp, $sp, -0x70
    v1 = 0xc;                                                   // 0x005afa04: addiu $v1, $zero, 0xc
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005afa08: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005afa0c: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005afa10: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x005afa14: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005afa18: sq $s2, 0x20($sp)
    a0 = sp + 0x60;                                             // 0x005afa1c: addiu $a0, $sp, 0x60
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005afa20: sq $s1, 0x10($sp)
    s3 = a1;                                                    // 0x005afa24: move $s3, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x005afa28: sq $s0, 0($sp)
    if (a0 == 0) goto label_0x5afa50;                           // 0x005afa2c: beqz $a0, 0x5afa50
    s2 = a2;                                                    // 0x005afa30: move $s2, $a2
label_0x5afa34:
    *(uint8_t*)(a0) = 0;                                        // 0x005afa34: sb $zero, 0($a0)
    v1 = v1 + -1;                                               // 0x005afa38: addiu $v1, $v1, -1
    a0 = a0 + 1;                                                // 0x005afa3c: addiu $a0, $a0, 1
    /* nop */                                                   // 0x005afa40: nop 
    /* nop */                                                   // 0x005afa44: nop 
    if (v1 != 0) goto label_0x5afa34;                           // 0x005afa48: bnez $v1, 0x5afa34
    /* nop */                                                   // 0x005afa4c: nop 
label_0x5afa50:
    at = (a3 < 0x48) ? 1 : 0;                                   // 0x005afa50: slti $at, $a3, 0x48
    if (at == 0) goto label_0x5afc7c;                           // 0x005afa54: beqz $at, 0x5afc7c
    /* nop */                                                   // 0x005afa58: nop 
    v1 = 0x72 << 16;                                            // 0x005afa5c: lui $v1, 0x72
    a0 = a3 << 1;                                               // 0x005afa60: sll $a0, $a3, 1
    v1 = 0x00719b10;  // v1 + -0x64f0                           // 0x005afa64: addiu $v1, $v1, -0x64f0
    v1 = v1 + a0;                                               // 0x005afa68: addu $v1, $v1, $a0
    s0 = *(int8_t*)(v1);                                        // 0x005afa6c: lb $s0, 0($v1)
    a0 = 0x72 << 16;                                            // 0x005afa70: lui $a0, 0x72
    a0 = 0x0071f540;  // a0 + -0xac0                            // 0x005afa74: addiu $a0, $a0, -0xac0
    a0 = a0 + s0;                                               // 0x005afa78: addu $a0, $a0, $s0
    v1 = 0x2e;                                                  // 0x005afa7c: addiu $v1, $zero, 0x2e
    if (s0 == v1) goto label_0x5afbdc;                          // 0x005afa80: beq $s0, $v1, 0x5afbdc
    s1 = *(uint8_t*)(a0);                                       // 0x005afa84: lbu $s1, 0($a0)
    v1 = 0x30;                                                  // 0x005afa88: addiu $v1, $zero, 0x30
    if (s0 == v1) goto label_0x5afba8;                          // 0x005afa8c: beq $s0, $v1, 0x5afba8
    /* nop */                                                   // 0x005afa90: nop 
    v1 = 0x2f;                                                  // 0x005afa94: addiu $v1, $zero, 0x2f
    if (s0 == v1) goto label_0x5afab8;                          // 0x005afa98: beq $s0, $v1, 0x5afab8
    a0 = 1;                                                     // 0x005afa9c: addiu $a0, $zero, 1
    v1 = -1;                                                    // 0x005afaa0: addiu $v1, $zero, -1
    if (s0 == v1) goto label_0x5afc7c;                          // 0x005afaa4: beq $s0, $v1, 0x5afc7c
    /* nop */                                                   // 0x005afaa8: nop 
    goto label_0x5afbe0;                                        // 0x005afaac: b 0x5afbe0
    a3 = (int64_t)s0 << 0x38;                                   // 0x005afab0: dsll32 $a3, $s0, 0x18
    a0 = 1;                                                     // 0x005afab4: addiu $a0, $zero, 1
label_0x5afab8:
    func_001ae5c0();  // 1ae5c0                                 // 0x005afab8: jal 0x1ae5c0
    /* nop */                                                   // 0x005afabc: nop 
    v1 = v0 & 0xffff;                                           // 0x005afac0: andi $v1, $v0, 0xffff
    a0 = 1;                                                     // 0x005afac4: addiu $a0, $zero, 1
    v1 = v1 & 0x3f;                                             // 0x005afac8: andi $v1, $v1, 0x3f
    v0 = 0x4200 << 16;                                          // 0x005afacc: lui $v0, 0x4200
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005afad0: mtc1 $v1, $f2
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x005afad4: lwc1 $f0, 0($s2)
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005afad8: cvt.s.w $f2, $f2
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005afadc: mtc1 $v0, $f1
    /* nop */                                                   // 0x005afae0: nop 
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x005afae4: sub.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005afae8: add.s $f0, $f0, $f1
    func_001ae5c0();  // 1ae5c0                                 // 0x005afaec: jal 0x1ae5c0
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x005afaf0: swc1 $f0, 0($s2)
    v1 = v0 & 0xffff;                                           // 0x005afaf4: andi $v1, $v0, 0xffff
    a3 = (int64_t)s0 << 0x38;                                   // 0x005afaf8: dsll32 $a3, $s0, 0x18
    v1 = v1 & 0x3f;                                             // 0x005afafc: andi $v1, $v1, 0x3f
    v0 = 0x4200 << 16;                                          // 0x005afb00: lui $v0, 0x4200
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005afb04: mtc1 $v1, $f2
    t2 = 0x63 << 16;                                            // 0x005afb08: lui $t2, 0x63
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005afb0c: mtc1 $v0, $f1
    a2 = s1 & 0xffff;                                           // 0x005afb10: andi $a2, $s1, 0xffff
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005afb14: cvt.s.w $f2, $f2
    a3 = (int64_t)a3 >> 0x38;                                   // 0x005afb18: dsra32 $a3, $a3, 0x18
    v0 = 1 << 16;                                               // 0x005afb1c: lui $v0, 1
    a0 = s3;                                                    // 0x005afb20: move $a0, $s3
    a1 = s2;                                                    // 0x005afb24: move $a1, $s2
    t0 = 0;                                                     // 0x005afb28: move $t0, $zero
    t2 = 0x00628720;  // t2 + -0x78e0                           // 0x005afb2c: addiu $t2, $t2, -0x78e0
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005afb30: ori $t1, $v0, 0xa193
    FPU_F0 = *(float*)((s2) + 8);  // Load float                // 0x005afb34: lwc1 $f0, 8($s2)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x005afb38: sub.s $f1, $f2, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005afb3c: add.s $f0, $f0, $f1
    func_00627180();  // 627180                                 // 0x005afb40: jal 0x627180
    *(float*)((s2) + 8) = FPU_F0;  // Store float               // 0x005afb44: swc1 $f0, 8($s2)
    s0 = v0;                                                    // 0x005afb48: move $s0, $v0
    if (s0 == 0) goto label_0x5afc04;                           // 0x005afb4c: beqz $s0, 0x5afc04
    /* nop */                                                   // 0x005afb50: nop 
    func_001ae5c0();  // 1ae5c0                                 // 0x005afb54: jal 0x1ae5c0
    a0 = 1;                                                     // 0x005afb58: addiu $a0, $zero, 1
    v0 = v0 & 0xffff;                                           // 0x005afb5c: andi $v0, $v0, 0xffff
    a0 = 0x42c8 << 16;                                          // 0x005afb60: lui $a0, 0x42c8
    v0 = v0 & 0x1f;                                             // 0x005afb64: andi $v0, $v0, 0x1f
    v1 = 0x3f80 << 16;                                          // 0x005afb68: lui $v1, 0x3f80
    a1 = v0 + -0x10;                                            // 0x005afb6c: addiu $a1, $v0, -0x10
    FPU_F1 = a1;  // move to FPU (bit copy)                     // 0x005afb70: mtc1 $a1, $f1
    v0 = 4;                                                     // 0x005afb74: addiu $v0, $zero, 4
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x005afb78: mtc1 $a0, $f0
    /* nop */                                                   // 0x005afb7c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005afb80: cvt.s.w $f1, $f1
    FPU_F1 = FPU_F1 / FPU_F0;                                   // 0x005afb84: div.s $f1, $f1, $f0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005afb88: mtc1 $v1, $f0
    /* nop */                                                   // 0x005afb8c: nop 
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005afb90: add.s $f0, $f0, $f1
    *(float*)((s0) + 0xbc) = FPU_F0;  // Store float            // 0x005afb94: swc1 $f0, 0xbc($s0)
    *(float*)((s0) + 0xb8) = FPU_F0;  // Store float            // 0x005afb98: swc1 $f0, 0xb8($s0)
    *(float*)((s0) + 0xb4) = FPU_F0;  // Store float            // 0x005afb9c: swc1 $f0, 0xb4($s0)
    goto label_0x5afc04;                                        // 0x005afba0: b 0x5afc04
    *(uint16_t*)((s0) + 0x23e) = v0;                            // 0x005afba4: sh $v0, 0x23e($s0)
label_0x5afba8:
    at = 0x72 << 16;                                            // 0x005afba8: lui $at, 0x72
    v0 = 1 << 16;                                               // 0x005afbac: lui $v0, 1
    a2 = g_0071f577;  // Global at 0x0071f577                   // 0x005afbb0: lbu $a2, -0xa89($at)
    a0 = s3;                                                    // 0x005afbb4: move $a0, $s3
    a1 = s2;                                                    // 0x005afbb8: move $a1, $s2
    a3 = 0x37;                                                  // 0x005afbbc: addiu $a3, $zero, 0x37
    t0 = 0;                                                     // 0x005afbc0: move $t0, $zero
    func_00627170();  // 627170                                 // 0x005afbc4: jal 0x627170
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005afbc8: ori $t1, $v0, 0xa193
    if (v0 == 0) goto label_0x5afbdc;                           // 0x005afbcc: beqz $v0, 0x5afbdc
    /* nop */                                                   // 0x005afbd0: nop 
    func_005be8a0();  // 5be8a0                                 // 0x005afbd4: jal 0x5be8a0
    a0 = v0;                                                    // 0x005afbd8: move $a0, $v0
label_0x5afbdc:
    a3 = (int64_t)s0 << 0x38;                                   // 0x005afbdc: dsll32 $a3, $s0, 0x18
label_0x5afbe0:
    v0 = 1 << 16;                                               // 0x005afbe0: lui $v0, 1
    a2 = s1 & 0xffff;                                           // 0x005afbe4: andi $a2, $s1, 0xffff
    a3 = (int64_t)a3 >> 0x38;                                   // 0x005afbe8: dsra32 $a3, $a3, 0x18
    a0 = s3;                                                    // 0x005afbec: move $a0, $s3
    a1 = s2;                                                    // 0x005afbf0: move $a1, $s2
    t0 = 0;                                                     // 0x005afbf4: move $t0, $zero
    func_00627170();  // 627170                                 // 0x005afbf8: jal 0x627170
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005afbfc: ori $t1, $v0, 0xa193
    s0 = v0;                                                    // 0x005afc00: move $s0, $v0
label_0x5afc04:
    if (s0 == 0) goto label_0x5afc14;                           // 0x005afc04: beqz $s0, 0x5afc14
    /* nop */                                                   // 0x005afc08: nop 
    func_005be8a0();  // 5be8a0                                 // 0x005afc0c: jal 0x5be8a0
    a0 = s0;                                                    // 0x005afc10: move $a0, $s0
label_0x5afc14:
    if (s3 == 0) goto label_0x5afc34;                           // 0x005afc14: beqz $s3, 0x5afc34
    /* nop */                                                   // 0x005afc18: nop 
    FPU_F0 = *(float*)((s3) + 0x30);  // Load float             // 0x005afc1c: lwc1 $f0, 0x30($s3)
    *(float*)((sp) + 0x60) = FPU_F0;  // Store float            // 0x005afc20: swc1 $f0, 0x60($sp)
    FPU_F0 = *(float*)((s3) + 0x34);  // Load float             // 0x005afc24: lwc1 $f0, 0x34($s3)
    *(float*)((sp) + 0x64) = FPU_F0;  // Store float            // 0x005afc28: swc1 $f0, 0x64($sp)
    FPU_F0 = *(float*)((s3) + 0x38);  // Load float             // 0x005afc2c: lwc1 $f0, 0x38($s3)
    *(float*)((sp) + 0x68) = FPU_F0;  // Store float            // 0x005afc30: swc1 $f0, 0x68($sp)
label_0x5afc34:
    if (s2 == 0) goto label_0x5afc6c;                           // 0x005afc34: beqz $s2, 0x5afc6c
    /* nop */                                                   // 0x005afc38: nop 
    FPU_F3 = *(float*)((sp) + 0x60);  // Load float             // 0x005afc3c: lwc1 $f3, 0x60($sp)
    FPU_F2 = *(float*)(s2);  // Load float                      // 0x005afc40: lwc1 $f2, 0($s2)
    FPU_F1 = *(float*)((sp) + 0x64);  // Load float             // 0x005afc44: lwc1 $f1, 0x64($sp)
    FPU_F0 = *(float*)((sp) + 0x68);  // Load float             // 0x005afc48: lwc1 $f0, 0x68($sp)
    FPU_F2 = FPU_F3 + FPU_F2;                                   // 0x005afc4c: add.s $f2, $f3, $f2
    *(float*)((sp) + 0x60) = FPU_F2;  // Store float            // 0x005afc50: swc1 $f2, 0x60($sp)
    FPU_F2 = *(float*)((s2) + 4);  // Load float                // 0x005afc54: lwc1 $f2, 4($s2)
    FPU_F1 = FPU_F1 + FPU_F2;                                   // 0x005afc58: add.s $f1, $f1, $f2
    *(float*)((sp) + 0x64) = FPU_F1;  // Store float            // 0x005afc5c: swc1 $f1, 0x64($sp)
    FPU_F1 = *(float*)((s2) + 8);  // Load float                // 0x005afc60: lwc1 $f1, 8($s2)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005afc64: add.s $f0, $f0, $f1
    *(float*)((sp) + 0x68) = FPU_F0;  // Store float            // 0x005afc68: swc1 $f0, 0x68($sp)
label_0x5afc6c:
    a0 = *(uint8_t*)((s4) + 3);                                 // 0x005afc6c: lbu $a0, 3($s4)
    a1 = sp + 0x60;                                             // 0x005afc70: addiu $a1, $sp, 0x60
    func_001b8580();  // 1b8580                                 // 0x005afc74: jal 0x1b8580
    a2 = 0x13;                                                  // 0x005afc78: addiu $a2, $zero, 0x13
label_0x5afc7c:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005afc7c: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005afc80: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005afc84: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005afc88: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005afc8c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005afc90: lq $s0, 0($sp)
    return;                                                     // 0x005afc94: jr $ra
    sp = sp + 0x70;                                             // 0x005afc98: addiu $sp, $sp, 0x70
}