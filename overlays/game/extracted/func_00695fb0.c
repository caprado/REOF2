void func_00695fb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x190;                                           // 0x00695fb0: addiu $sp, $sp, -0x190
    a0 = 0x76 << 16;                                            // 0x00695fb4: lui $a0, 0x76
    *(uint64_t*)((sp) + 0x80) = ra;                             // 0x00695fb8: sd $ra, 0x80($sp)
    a0 = 0x00760630;  // a0 + 0x630                             // 0x00695fbc: addiu $a0, $a0, 0x630
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x00695fc0: sq $s7, 0x70($sp)
    a1 = 0;                                                     // 0x00695fc4: move $a1, $zero
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x00695fc8: sq $s6, 0x60($sp)
    a2 = 0x6000;                                                // 0x00695fcc: addiu $a2, $zero, 0x6000
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00695fd0: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00695fd4: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00695fd8: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00695fdc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00695fe0: sq $s1, 0x10($sp)
    func_00107c70();  // 107c70                                 // 0x00695fe4: jal 0x107c70
    *(vec128_t*)(sp) = s0;                                      // 0x00695fe8: sq $s0, 0($sp)
    a2 = 0;                                                     // 0x00695fec: move $a2, $zero
    a0 = 0x38 << 16;                                            // 0x00695ff0: lui $a0, 0x38
    a1 = 0xff;                                                  // 0x00695ff4: addiu $a1, $zero, 0xff
    a0 = 0x00387a90;  // a0 + 0x7a90                            // 0x00695ff8: addiu $a0, $a0, 0x7a90
label_0x695ffc:
    v1 = (int64_t)a2 << 0x30;                                   // 0x00695ffc: dsll32 $v1, $a2, 0x10
    v0 = a2 + 1;                                                // 0x00696000: addiu $v0, $a2, 1
    a2 = (int64_t)v0 << 0x30;                                   // 0x00696004: dsll32 $a2, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00696008: dsra32 $v1, $v1, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x0069600c: dsra32 $a2, $a2, 0x10
    v1 = a0 + v1;                                               // 0x00696010: addu $v1, $a0, $v1
    v0 = (a2 < 0x100) ? 1 : 0;                                  // 0x00696014: slti $v0, $a2, 0x100
    if (v0 != 0) goto label_0x695ffc;                           // 0x00696018: bnez $v0, 0x695ffc
    *(uint8_t*)(v1) = a1;                                       // 0x0069601c: sb $a1, 0($v1)
    at = 0x31 << 16;                                            // 0x00696020: lui $at, 0x31
    a0 = 0;                                                     // 0x00696024: move $a0, $zero
    s5 = g_003137fc;  // Global at 0x003137fc                   // 0x00696028: lw $s5, 0x37fc($at)
label_0x69602c:
    v1 = (int64_t)a0 << 0x30;                                   // 0x0069602c: dsll32 $v1, $a0, 0x10
    v0 = a0 + 1;                                                // 0x00696030: addiu $v0, $a0, 1
    a0 = (int64_t)v0 << 0x30;                                   // 0x00696034: dsll32 $a0, $v0, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00696038: dsra32 $v1, $v1, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x0069603c: dsra32 $a0, $a0, 0x10
    v1 = v1 + sp;                                               // 0x00696040: addu $v1, $v1, $sp
    v0 = (a0 < 0x100) ? 1 : 0;                                  // 0x00696044: slti $v0, $a0, 0x100
    if (v0 != 0) goto label_0x69602c;                           // 0x00696048: bnez $v0, 0x69602c
    *(uint8_t*)((v1) + 0x90) = 0;                               // 0x0069604c: sb $zero, 0x90($v1)
    func_001afb10();  // 1afb10                                 // 0x00696050: jal 0x1afb10
    /* nop */                                                   // 0x00696054: nop 
    v1 = 1;                                                     // 0x00696058: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x696084;                          // 0x0069605c: bne $v0, $v1, 0x696084
    at = 0x31 << 16;                                            // 0x00696060: lui $at, 0x31
    at = 0x31 << 16;                                            // 0x00696064: lui $at, 0x31
    a1 = 0x75 << 16;                                            // 0x00696068: lui $a1, 0x75
    a2 = g_003137ba;  // Global at 0x003137ba                   // 0x0069606c: lhu $a2, 0x37ba($at)
    a0 = sp + 0x90;                                             // 0x00696070: addiu $a0, $sp, 0x90
    func_0010a4d8();  // 10a4d8                                 // 0x00696074: jal 0x10a4d8
    a1 = 0x00753c70;  // a1 + 0x3c70                            // 0x00696078: addiu $a1, $a1, 0x3c70
    goto label_0x69609c;                                        // 0x0069607c: b 0x69609c
    v0 = 1 << 16;                                               // 0x00696080: lui $v0, 1
label_0x696084:
    a1 = 0x75 << 16;                                            // 0x00696084: lui $a1, 0x75
    a2 = g_003137ba;  // Global at 0x003137ba                   // 0x00696088: lhu $a2, 0x37ba($at)
    a0 = sp + 0x90;                                             // 0x0069608c: addiu $a0, $sp, 0x90
    func_0010a4d8();  // 10a4d8                                 // 0x00696090: jal 0x10a4d8
    a1 = 0x00753ca0;  // a1 + 0x3ca0                            // 0x00696094: addiu $a1, $a1, 0x3ca0
    v0 = 1 << 16;                                               // 0x00696098: lui $v0, 1
label_0x69609c:
    a0 = sp + 0x90;                                             // 0x0069609c: addiu $a0, $sp, 0x90
    a1 = s5;                                                    // 0x006960a0: move $a1, $s5
    a3 = 0;                                                     // 0x006960a4: move $a3, $zero
    func_001d3390();  // 1d3390                                 // 0x006960a8: jal 0x1d3390
    a2 = 0x00010001;  // v0 | 1                                 // 0x006960ac: ori $a2, $v0, 1
    if (v0 == 0) goto label_0x696580;                           // 0x006960b0: beqz $v0, 0x696580
    at = 0x49 << 16;                                            // 0x006960b4: lui $at, 0x49
    v1 = *(int32_t*)(s5);                                       // 0x006960b8: lw $v1, 0($s5)
    v0 = g_0049135a;  // Global at 0x0049135a                   // 0x006960bc: lbu $v0, 0x135a($at)
    s6 = 1;                                                     // 0x006960c0: daddiu $s6, $zero, 1
    v0 = s6 << v0;                                              // 0x006960c4: sllv $v0, $s6, $v0
    s6 = v0 & 0xff;                                             // 0x006960c8: andi $s6, $v0, 0xff
    if (v1 >= 0) goto label_0x6960dc;                           // 0x006960cc: bgez $v1, 0x6960dc
    v0 = v1 >> 2;                                               // 0x006960d0: sra $v0, $v1, 2
    v0 = v1 + 3;                                                // 0x006960d4: addiu $v0, $v1, 3
    v0 = v0 >> 2;                                               // 0x006960d8: sra $v0, $v0, 2
label_0x6960dc:
    v0 = v0 << 2;                                               // 0x006960dc: sll $v0, $v0, 2
    a1 = 0;                                                     // 0x006960e0: move $a1, $zero
    s5 = s5 + v0;                                               // 0x006960e4: addu $s5, $s5, $v0
    a0 = 0x76 << 16;                                            // 0x006960e8: lui $a0, 0x76
    v1 = 0x76 << 16;                                            // 0x006960ec: lui $v1, 0x76
    a0 = 0x007666b0;  // a0 + 0x66b0                            // 0x006960f0: addiu $a0, $a0, 0x66b0
    v1 = 0x00766630;  // v1 + 0x6630                            // 0x006960f4: addiu $v1, $v1, 0x6630
    a2 = (int64_t)a1 << 0x30;                                   // 0x006960f8: dsll32 $a2, $a1, 0x10
label_0x6960fc:
    v0 = a1 + 1;                                                // 0x006960fc: addiu $v0, $a1, 1
    a1 = (int64_t)v0 << 0x30;                                   // 0x00696100: dsll32 $a1, $v0, 0x10
    a2 = (int64_t)a2 >> 0x30;                                   // 0x00696104: dsra32 $a2, $a2, 0x10
    v0 = a0 + a2;                                               // 0x00696108: addu $v0, $a0, $a2
    a1 = (int64_t)a1 >> 0x30;                                   // 0x0069610c: dsra32 $a1, $a1, 0x10
    *(uint8_t*)(v0) = 0;                                        // 0x00696110: sb $zero, 0($v0)
    v0 = v1 + a2;                                               // 0x00696114: addu $v0, $v1, $a2
    *(uint8_t*)(v0) = 0;                                        // 0x00696118: sb $zero, 0($v0)
    v0 = (a1 < 0x80) ? 1 : 0;                                   // 0x0069611c: slti $v0, $a1, 0x80
    if (v0 != 0) goto label_0x6960fc;                           // 0x00696120: bnez $v0, 0x6960fc
    a2 = (int64_t)a1 << 0x30;                                   // 0x00696124: dsll32 $a2, $a1, 0x10
    a0 = 0;                                                     // 0x00696128: move $a0, $zero
    s0 = 0;                                                     // 0x0069612c: move $s0, $zero
    s4 = 0;                                                     // 0x00696130: move $s4, $zero
    func_001ae5c0();  // 1ae5c0                                 // 0x00696134: jal 0x1ae5c0
    s2 = 0xff;                                                  // 0x00696138: daddiu $s2, $zero, 0xff
    v0 = v0 & 0xffff;                                           // 0x0069613c: andi $v0, $v0, 0xffff
    a0 = 2;                                                     // 0x00696140: addiu $a0, $zero, 2
    func_001ae5c0();  // 1ae5c0                                 // 0x00696144: jal 0x1ae5c0
    s3 = v0 & 7;                                                // 0x00696148: andi $s3, $v0, 7
    v0 = v0 & 0xffff;                                           // 0x0069614c: andi $v0, $v0, 0xffff
    func_001afb10();  // 1afb10                                 // 0x00696150: jal 0x1afb10
    s1 = v0 & 3;                                                // 0x00696154: andi $s1, $v0, 3
    v1 = 1;                                                     // 0x00696158: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x696174;                          // 0x0069615c: bne $v0, $v1, 0x696174
    a0 = s1;                                                    // 0x00696160: move $a0, $s1
    at = 0x49 << 16;                                            // 0x00696164: lui $at, 0x49
    v0 = g_0049135a;  // Global at 0x0049135a                   // 0x00696168: lbu $v0, 0x135a($at)
    s1 = v0 & 3;                                                // 0x0069616c: andi $s1, $v0, 3
    a0 = s1;                                                    // 0x00696170: move $a0, $s1
label_0x696174:
    func_00697b70();  // 697b70                                 // 0x00696174: jal 0x697b70
    /* nop */                                                   // 0x00696178: nop 
    s1 = v0 & 0xffff;                                           // 0x0069617c: andi $s1, $v0, 0xffff
    goto label_0x696568;                                        // 0x00696180: b 0x696568
    s7 = s6 & 0xff;                                             // 0x00696184: andi $s7, $s6, 0xff
label_0x696188:
    v0 = *(uint8_t*)((s5) + 0x1e);                              // 0x00696188: lbu $v0, 0x1e($s5)
    v0 = v0 & s1;                                               // 0x0069618c: and $v0, $v0, $s1
    if (v0 != 0) goto label_0x6961a0;                           // 0x00696190: bnez $v0, 0x6961a0
    /* nop */                                                   // 0x00696194: nop 
    goto label_0x696568;                                        // 0x00696198: b 0x696568
    s5 = s5 + 0x60;                                             // 0x0069619c: addiu $s5, $s5, 0x60
label_0x6961a0:
    v0 = *(uint8_t*)((s5) + 0x49);                              // 0x006961a0: lbu $v0, 0x49($s5)
    v0 = v0 & s7;                                               // 0x006961a4: and $v0, $v0, $s7
    if (v0 != 0) goto label_0x6961b8;                           // 0x006961a8: bnez $v0, 0x6961b8
    a1 = (int64_t)s0 << 0x30;                                   // 0x006961ac: dsll32 $a1, $s0, 0x10
    goto label_0x696568;                                        // 0x006961b0: b 0x696568
    s5 = s5 + 0x60;                                             // 0x006961b4: addiu $s5, $s5, 0x60
label_0x6961b8:
    v1 = 0x76 << 16;                                            // 0x006961b8: lui $v1, 0x76
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006961bc: dsra32 $a1, $a1, 0x10
    v1 = 0x00760630;  // v1 + 0x630                             // 0x006961c0: addiu $v1, $v1, 0x630
    a0 = a1 << 1;                                               // 0x006961c4: sll $a0, $a1, 1
    v0 = 0;                                                     // 0x006961c8: move $v0, $zero
    a0 = a0 + a1;                                               // 0x006961cc: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x006961d0: sll $a0, $a0, 5
    s6 = v1 + a0;                                               // 0x006961d4: addu $s6, $v1, $a0
    *(uint8_t*)(s6) = s4;                                       // 0x006961d8: sb $s4, 0($s6)
    *(uint8_t*)((s6) + 0x27) = s4;                              // 0x006961dc: sb $s4, 0x27($s6)
    v1 = *(uint8_t*)((s5) + 2);                                 // 0x006961e0: lbu $v1, 2($s5)
    *(uint8_t*)((s6) + 2) = v1;                                 // 0x006961e4: sb $v1, 2($s6)
    FPU_F0 = *(float*)((s5) + 0x10);  // Load float             // 0x006961e8: lwc1 $f0, 0x10($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x006961ec: cvt.s.w $f0, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x006961f0: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x006961f4: mfc1 $v1, $f0
    /* nop */                                                   // 0x006961f8: nop 
    *(uint32_t*)((s6) + 0x10) = v1;                             // 0x006961fc: sw $v1, 0x10($s6)
    FPU_F0 = *(float*)((s5) + 0x14);  // Load float             // 0x00696200: lwc1 $f0, 0x14($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x00696204: cvt.s.w $f0, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00696208: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x0069620c: mfc1 $v1, $f0
    /* nop */                                                   // 0x00696210: nop 
    *(uint32_t*)((s6) + 0x14) = v1;                             // 0x00696214: sw $v1, 0x14($s6)
    FPU_F0 = *(float*)((s5) + 0x18);  // Load float             // 0x00696218: lwc1 $f0, 0x18($s5)
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0069621c: cvt.s.w $f0, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00696220: cvt.w.s $f0, $f0
    v1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00696224: mfc1 $v1, $f0
    /* nop */                                                   // 0x00696228: nop 
    *(uint32_t*)((s6) + 0x18) = v1;                             // 0x0069622c: sw $v1, 0x18($s6)
    v1 = *(int32_t*)((s5) + 8);                                 // 0x00696230: lw $v1, 8($s5)
    *(uint32_t*)((s6) + 8) = v1;                                // 0x00696234: sw $v1, 8($s6)
    v1 = *(int32_t*)((s5) + 0xc);                               // 0x00696238: lw $v1, 0xc($s5)
    *(uint32_t*)((s6) + 0xc) = v1;                              // 0x0069623c: sw $v1, 0xc($s6)
    v1 = *(uint8_t*)((s5) + 3);                                 // 0x00696240: lbu $v1, 3($s5)
    *(uint8_t*)((s6) + 3) = v1;                                 // 0x00696244: sb $v1, 3($s6)
    v1 = *(uint8_t*)((s5) + 0x22);                              // 0x00696248: lbu $v1, 0x22($s5)
    *(uint8_t*)((s6) + 4) = v1;                                 // 0x0069624c: sb $v1, 4($s6)
    v1 = *(uint8_t*)((s5) + 4);                                 // 0x00696250: lbu $v1, 4($s5)
    *(uint8_t*)((s6) + 5) = v1;                                 // 0x00696254: sb $v1, 5($s6)
    v1 = *(uint8_t*)((s5) + 0x1c);                              // 0x00696258: lbu $v1, 0x1c($s5)
    *(uint8_t*)((s6) + 0x22) = v1;                              // 0x0069625c: sb $v1, 0x22($s6)
    v1 = *(uint8_t*)((s5) + 0x1f);                              // 0x00696260: lbu $v1, 0x1f($s5)
    *(uint8_t*)((s6) + 0x29) = v1;                              // 0x00696264: sb $v1, 0x29($s6)
    v1 = *(uint8_t*)((s5) + 0x20);                              // 0x00696268: lbu $v1, 0x20($s5)
    *(uint8_t*)((s6) + 0x2a) = v1;                              // 0x0069626c: sb $v1, 0x2a($s6)
    v1 = *(uint8_t*)((s5) + 5);                                 // 0x00696270: lbu $v1, 5($s5)
    *(uint8_t*)((s6) + 0x2b) = v1;                              // 0x00696274: sb $v1, 0x2b($s6)
    v1 = *(int8_t*)((s5) + 0x21);                               // 0x00696278: lb $v1, 0x21($s5)
    *(uint8_t*)((s6) + 0x3a) = v1;                              // 0x0069627c: sb $v1, 0x3a($s6)
    v1 = *(uint8_t*)((s5) + 0x23);                              // 0x00696280: lbu $v1, 0x23($s5)
    *(uint8_t*)((s6) + 0x2d) = v1;                              // 0x00696284: sb $v1, 0x2d($s6)
    v1 = *(uint8_t*)((s5) + 0x24);                              // 0x00696288: lbu $v1, 0x24($s5)
    *(uint8_t*)((s6) + 0x41) = v1;                              // 0x0069628c: sb $v1, 0x41($s6)
    v1 = *(uint8_t*)((s5) + 0x25);                              // 0x00696290: lbu $v1, 0x25($s5)
    *(uint8_t*)((s6) + 0x43) = v1;                              // 0x00696294: sb $v1, 0x43($s6)
    v1 = *(uint8_t*)((s5) + 0x26);                              // 0x00696298: lbu $v1, 0x26($s5)
    *(uint8_t*)((s6) + 0x44) = v1;                              // 0x0069629c: sb $v1, 0x44($s6)
    *(uint8_t*)((s6) + 0x45) = 0;                               // 0x006962a0: sb $zero, 0x45($s6)
label_0x6962a4:
    a0 = (int64_t)v0 << 0x30;                                   // 0x006962a4: dsll32 $a0, $v0, 0x10
    a0 = (int64_t)a0 >> 0x30;                                   // 0x006962a8: dsra32 $a0, $a0, 0x10
    v0 = v0 + 1;                                                // 0x006962ac: addiu $v0, $v0, 1
    v1 = s5 + a0;                                               // 0x006962b0: addu $v1, $s5, $a0
    v0 = (int64_t)v0 << 0x30;                                   // 0x006962b4: dsll32 $v0, $v0, 0x10
    a1 = *(uint8_t*)((v1) + 0x27);                              // 0x006962b8: lbu $a1, 0x27($v1)
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006962bc: dsra32 $v0, $v0, 0x10
    a0 = s6 + a0;                                               // 0x006962c0: addu $a0, $s6, $a0
    v1 = (v0 < 0xa) ? 1 : 0;                                    // 0x006962c4: slti $v1, $v0, 0xa
    if (v1 != 0) goto label_0x6962a4;                           // 0x006962c8: bnez $v1, 0x6962a4
    *(uint8_t*)((a0) + 0x2f) = a1;                              // 0x006962cc: sb $a1, 0x2f($a0)
    v0 = *(uint8_t*)((s5) + 0x33);                              // 0x006962d0: lbu $v0, 0x33($s5)
    at = (v0 < 8) ? 1 : 0;                                      // 0x006962d4: slti $at, $v0, 8
    if (at == 0) goto label_0x69637c;                           // 0x006962d8: beqz $at, 0x69637c
    v0 = 0x7fff;                                                // 0x006962dc: addiu $v0, $zero, 0x7fff
    func_006965b0();  // 6965b0                                 // 0x006962e0: jal 0x6965b0
    /* nop */                                                   // 0x006962e4: nop 
    v0 = v0 & 0xff;                                             // 0x006962e8: andi $v0, $v0, 0xff
    if (v0 == 0) goto label_0x6962fc;                           // 0x006962ec: beqz $v0, 0x6962fc
    at = 0x49 << 16;                                            // 0x006962f0: lui $at, 0x49
    goto label_0x69633c;                                        // 0x006962f4: b 0x69633c
    at = 0x49 << 16;                                            // 0x006962f8: lui $at, 0x49
label_0x6962fc:
    a1 = *(uint8_t*)((s6) + 2);                                 // 0x006962fc: lbu $a1, 2($s6)
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x00696300: lbu $v1, 0x135a($at)
    a0 = 0x73 << 16;                                            // 0x00696304: lui $a0, 0x73
    v0 = *(uint8_t*)((s5) + 0x33);                              // 0x00696308: lbu $v0, 0x33($s5)
    a0 = 0x00735310;  // a0 + 0x5310                            // 0x0069630c: addiu $a0, $a0, 0x5310
    a1 = a1 << 6;                                               // 0x00696310: sll $a1, $a1, 6
    v1 = v1 & 3;                                                // 0x00696314: andi $v1, $v1, 3
    a0 = a0 + a1;                                               // 0x00696318: addu $a0, $a0, $a1
    v1 = v1 << 4;                                               // 0x0069631c: sll $v1, $v1, 4
    v0 = v0 << 1;                                               // 0x00696320: sll $v0, $v0, 1
    v1 = v1 + a0;                                               // 0x00696324: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x00696328: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x0069632c: lh $v0, 0($v0)
    *(uint16_t*)((s6) + 0x1c) = v0;                             // 0x00696330: sh $v0, 0x1c($s6)
    goto label_0x696384;                                        // 0x00696334: b 0x696384
    *(uint16_t*)((s6) + 0x1e) = v0;                             // 0x00696338: sh $v0, 0x1e($s6)
label_0x69633c:
    a1 = *(uint8_t*)((s6) + 2);                                 // 0x0069633c: lbu $a1, 2($s6)
    v1 = g_0049135a;  // Global at 0x0049135a                   // 0x00696340: lbu $v1, 0x135a($at)
    a0 = 0x73 << 16;                                            // 0x00696344: lui $a0, 0x73
    v0 = *(uint8_t*)((s5) + 0x33);                              // 0x00696348: lbu $v0, 0x33($s5)
    a0 = 0x00736390;  // a0 + 0x6390                            // 0x0069634c: addiu $a0, $a0, 0x6390
    a1 = a1 << 6;                                               // 0x00696350: sll $a1, $a1, 6
    v1 = v1 & 3;                                                // 0x00696354: andi $v1, $v1, 3
    a0 = a0 + a1;                                               // 0x00696358: addu $a0, $a0, $a1
    v1 = v1 << 4;                                               // 0x0069635c: sll $v1, $v1, 4
    v0 = v0 << 1;                                               // 0x00696360: sll $v0, $v0, 1
    v1 = v1 + a0;                                               // 0x00696364: addu $v1, $v1, $a0
    v0 = v0 + v1;                                               // 0x00696368: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x0069636c: lh $v0, 0($v0)
    *(uint16_t*)((s6) + 0x1c) = v0;                             // 0x00696370: sh $v0, 0x1c($s6)
    goto label_0x696384;                                        // 0x00696374: b 0x696384
    *(uint16_t*)((s6) + 0x1e) = v0;                             // 0x00696378: sh $v0, 0x1e($s6)
label_0x69637c:
    *(uint16_t*)((s6) + 0x1c) = v0;                             // 0x0069637c: sh $v0, 0x1c($s6)
    *(uint16_t*)((s6) + 0x1e) = v0;                             // 0x00696380: sh $v0, 0x1e($s6)
label_0x696384:
    v0 = *(uint8_t*)((s5) + 0x44);                              // 0x00696384: lbu $v0, 0x44($s5)
    *(uint16_t*)((s6) + 0x3c) = v0;                             // 0x00696388: sh $v0, 0x3c($s6)
    v0 = *(uint8_t*)((s5) + 0x3a);                              // 0x0069638c: lbu $v0, 0x3a($s5)
    *(uint8_t*)((s6) + 0x20) = v0;                              // 0x00696390: sb $v0, 0x20($s6)
    v0 = *(uint8_t*)((s5) + 0x1d);                              // 0x00696394: lbu $v0, 0x1d($s5)
    *(uint8_t*)((s6) + 0x26) = v0;                              // 0x00696398: sb $v0, 0x26($s6)
    v0 = *(uint8_t*)((s5) + 0x31);                              // 0x0069639c: lbu $v0, 0x31($s5)
    *(uint8_t*)((s6) + 0x46) = v0;                              // 0x006963a0: sb $v0, 0x46($s6)
    v0 = *(uint8_t*)((s5) + 0x32);                              // 0x006963a4: lbu $v0, 0x32($s5)
    *(uint8_t*)((s6) + 0x47) = v0;                              // 0x006963a8: sb $v0, 0x47($s6)
    v0 = *(uint8_t*)((s5) + 0x34);                              // 0x006963ac: lbu $v0, 0x34($s5)
    *(uint8_t*)((s6) + 0x48) = v0;                              // 0x006963b0: sb $v0, 0x48($s6)
    v0 = *(uint8_t*)((s5) + 0x35);                              // 0x006963b4: lbu $v0, 0x35($s5)
    *(uint8_t*)((s6) + 0x49) = v0;                              // 0x006963b8: sb $v0, 0x49($s6)
    v0 = *(uint8_t*)((s5) + 0x36);                              // 0x006963bc: lbu $v0, 0x36($s5)
    *(uint8_t*)((s6) + 0x4a) = v0;                              // 0x006963c0: sb $v0, 0x4a($s6)
    v0 = *(uint8_t*)((s5) + 0x37);                              // 0x006963c4: lbu $v0, 0x37($s5)
    *(uint8_t*)((s6) + 0x4b) = v0;                              // 0x006963c8: sb $v0, 0x4b($s6)
    v0 = *(uint8_t*)((s5) + 0x38);                              // 0x006963cc: lbu $v0, 0x38($s5)
    *(uint8_t*)((s6) + 0x4c) = v0;                              // 0x006963d0: sb $v0, 0x4c($s6)
    v0 = *(uint8_t*)((s5) + 0x39);                              // 0x006963d4: lbu $v0, 0x39($s5)
    *(uint8_t*)((s6) + 0x4d) = v0;                              // 0x006963d8: sb $v0, 0x4d($s6)
    v0 = *(uint8_t*)((s5) + 0x3b);                              // 0x006963dc: lbu $v0, 0x3b($s5)
    *(uint8_t*)((s6) + 0x4e) = v0;                              // 0x006963e0: sb $v0, 0x4e($s6)
    v0 = *(uint8_t*)((s5) + 0x3c);                              // 0x006963e4: lbu $v0, 0x3c($s5)
    *(uint8_t*)((s6) + 0x4f) = v0;                              // 0x006963e8: sb $v0, 0x4f($s6)
    v0 = *(uint8_t*)((s5) + 0x3d);                              // 0x006963ec: lbu $v0, 0x3d($s5)
    *(uint8_t*)((s6) + 0x50) = v0;                              // 0x006963f0: sb $v0, 0x50($s6)
    v0 = *(uint8_t*)((s5) + 0x3e);                              // 0x006963f4: lbu $v0, 0x3e($s5)
    *(uint8_t*)((s6) + 0x51) = v0;                              // 0x006963f8: sb $v0, 0x51($s6)
    v0 = *(uint8_t*)((s5) + 0x3f);                              // 0x006963fc: lbu $v0, 0x3f($s5)
    *(uint8_t*)((s6) + 0x52) = v0;                              // 0x00696400: sb $v0, 0x52($s6)
    v0 = *(uint8_t*)((s5) + 0x40);                              // 0x00696404: lbu $v0, 0x40($s5)
    *(uint8_t*)((s6) + 0x53) = v0;                              // 0x00696408: sb $v0, 0x53($s6)
    v0 = *(uint8_t*)((s5) + 0x42);                              // 0x0069640c: lbu $v0, 0x42($s5)
    *(uint8_t*)((s6) + 0x55) = v0;                              // 0x00696410: sb $v0, 0x55($s6)
    v0 = *(uint8_t*)((s5) + 0x43);                              // 0x00696414: lbu $v0, 0x43($s5)
    *(uint8_t*)((s6) + 0x56) = v0;                              // 0x00696418: sb $v0, 0x56($s6)
    v0 = *(uint8_t*)((s5) + 0x45);                              // 0x0069641c: lbu $v0, 0x45($s5)
    *(uint8_t*)((s6) + 0x57) = v0;                              // 0x00696420: sb $v0, 0x57($s6)
    v0 = *(uint8_t*)((s5) + 0x46);                              // 0x00696424: lbu $v0, 0x46($s5)
    *(uint8_t*)((s6) + 0x58) = v0;                              // 0x00696428: sb $v0, 0x58($s6)
    v0 = *(uint8_t*)((s5) + 0x47);                              // 0x0069642c: lbu $v0, 0x47($s5)
    *(uint8_t*)((s6) + 0x59) = v0;                              // 0x00696430: sb $v0, 0x59($s6)
    v0 = *(uint8_t*)((s6) + 0x57);                              // 0x00696434: lbu $v0, 0x57($s6)
    if (v0 == 0) goto label_0x696448;                           // 0x00696438: beqz $v0, 0x696448
    /* nop */                                                   // 0x0069643c: nop 
    v0 = v0 + 0x31;                                             // 0x00696440: addiu $v0, $v0, 0x31
    *(uint8_t*)((s6) + 0x57) = v0;                              // 0x00696444: sb $v0, 0x57($s6)
label_0x696448:
    v0 = *(uint8_t*)((s6) + 0x58);                              // 0x00696448: lbu $v0, 0x58($s6)
    if (v0 == 0) goto label_0x69645c;                           // 0x0069644c: beqz $v0, 0x69645c
    /* nop */                                                   // 0x00696450: nop 
    v0 = v0 + 0x31;                                             // 0x00696454: addiu $v0, $v0, 0x31
    *(uint8_t*)((s6) + 0x58) = v0;                              // 0x00696458: sb $v0, 0x58($s6)
label_0x69645c:
    v0 = *(uint8_t*)((s6) + 0x59);                              // 0x0069645c: lbu $v0, 0x59($s6)
    if (v0 == 0) goto label_0x696470;                           // 0x00696460: beqz $v0, 0x696470
    /* nop */                                                   // 0x00696464: nop 
    v0 = v0 + 0x31;                                             // 0x00696468: addiu $v0, $v0, 0x31
    *(uint8_t*)((s6) + 0x59) = v0;                              // 0x0069646c: sb $v0, 0x59($s6)
label_0x696470:
    a0 = *(uint8_t*)((s5) + 0x48);                              // 0x00696470: lbu $a0, 0x48($s5)
    v1 = 0x25 << 16;                                            // 0x00696474: lui $v1, 0x25
    v1 = 0x00249f98;  // v1 + -0x6068                           // 0x00696478: addiu $v1, $v1, -0x6068
    v0 = s2 & 0xffff;                                           // 0x0069647c: andi $v0, $s2, 0xffff
    *(uint8_t*)((s6) + 0x5a) = a0;                              // 0x00696480: sb $a0, 0x5a($s6)
    a0 = *(uint8_t*)((s5) + 0x49);                              // 0x00696484: lbu $a0, 0x49($s5)
    *(uint8_t*)((s6) + 0x5b) = a0;                              // 0x00696488: sb $a0, 0x5b($s6)
    a0 = *(uint8_t*)((s5) + 0x4a);                              // 0x0069648c: lbu $a0, 0x4a($s5)
    v1 = v1 + a0;                                               // 0x00696490: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x00696494: lbu $v1, 0($v1)
    *(uint8_t*)((s6) + 0x5c) = v1;                              // 0x00696498: sb $v1, 0x5c($s6)
    v1 = *(uint8_t*)((s5) + 0x4b);                              // 0x0069649c: lbu $v1, 0x4b($s5)
    *(uint8_t*)((s6) + 0x5d) = v1;                              // 0x006964a0: sb $v1, 0x5d($s6)
    v1 = *(uint8_t*)((s5) + 0x4d);                              // 0x006964a4: lbu $v1, 0x4d($s5)
    *(uint8_t*)((s6) + 0x5e) = v1;                              // 0x006964a8: sb $v1, 0x5e($s6)
    v1 = *(uint8_t*)((s5) + 0x1c);                              // 0x006964ac: lbu $v1, 0x1c($s5)
    if (v1 == v0) goto label_0x6964c8;                          // 0x006964b0: beq $v1, $v0, 0x6964c8
    v0 = 0x76 << 16;                                            // 0x006964b4: lui $v0, 0x76
    s2 = v1 & 0xffff;                                           // 0x006964b8: andi $s2, $v1, 0xffff
    v0 = 0x007666b0;  // v0 + 0x66b0                            // 0x006964bc: addiu $v0, $v0, 0x66b0
    v0 = v0 + s2;                                               // 0x006964c0: addu $v0, $v0, $s2
    *(uint8_t*)(v0) = s0;                                       // 0x006964c4: sb $s0, 0($v0)
label_0x6964c8:
    *(uint8_t*)(s6) = s0;                                       // 0x006964c8: sb $s0, 0($s6)
    v0 = *(uint8_t*)((s6) + 0x26);                              // 0x006964cc: lbu $v0, 0x26($s6)
    if (v0 == 0) goto label_0x6964e4;                           // 0x006964d0: beqz $v0, 0x6964e4
    a1 = (int64_t)s0 << 0x30;                                   // 0x006964d4: dsll32 $a1, $s0, 0x10
    a0 = 2;                                                     // 0x006964d8: addiu $a0, $zero, 2
    func_006605c0();  // 6605c0                                 // 0x006964dc: jal 0x6605c0
    a1 = (int64_t)a1 >> 0x30;                                   // 0x006964e0: dsra32 $a1, $a1, 0x10
label_0x6964e4:
    v1 = *(uint8_t*)((s6) + 2);                                 // 0x006964e4: lbu $v1, 2($s6)
    v0 = 0x12;                                                  // 0x006964e8: addiu $v0, $zero, 0x12
    if (v1 != v0) goto label_0x696510;                          // 0x006964ec: bne $v1, $v0, 0x696510
    /* nop */                                                   // 0x006964f0: nop 
    v1 = *(uint8_t*)((s6) + 3);                                 // 0x006964f4: lbu $v1, 3($s6)
    v0 = 1;                                                     // 0x006964f8: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x696510;                          // 0x006964fc: bne $v1, $v0, 0x696510
    /* nop */                                                   // 0x00696500: nop 
    v0 = *(uint8_t*)((s6) + 0x2f);                              // 0x00696504: lbu $v0, 0x2f($s6)
    v0 = v0 + 1;                                                // 0x00696508: addiu $v0, $v0, 1
    *(uint8_t*)((s6) + 0x20) = v0;                              // 0x0069650c: sb $v0, 0x20($s6)
label_0x696510:
    v0 = 0x76 << 16;                                            // 0x00696510: lui $v0, 0x76
    v1 = s2 & 0xffff;                                           // 0x00696514: andi $v1, $s2, 0xffff
    v0 = 0x00766630;  // v0 + 0x6630                            // 0x00696518: addiu $v0, $v0, 0x6630
    s5 = s5 + 0x60;                                             // 0x0069651c: addiu $s5, $s5, 0x60
    a0 = v0 + v1;                                               // 0x00696520: addu $a0, $v0, $v1
    v1 = *(uint8_t*)(a0);                                       // 0x00696524: lbu $v1, 0($a0)
    v0 = s0 + 1;                                                // 0x00696528: addiu $v0, $s0, 1
    s0 = (int64_t)v0 << 0x30;                                   // 0x0069652c: dsll32 $s0, $v0, 0x10
    v0 = s4 + 1;                                                // 0x00696530: addiu $v0, $s4, 1
    s0 = (int64_t)s0 >> 0x30;                                   // 0x00696534: dsra32 $s0, $s0, 0x10
    s4 = (int64_t)v0 << 0x30;                                   // 0x00696538: dsll32 $s4, $v0, 0x10
    v0 = s3 + 1;                                                // 0x0069653c: addiu $v0, $s3, 1
    s4 = (int64_t)s4 >> 0x30;                                   // 0x00696540: dsra32 $s4, $s4, 0x10
    v1 = v1 + 1;                                                // 0x00696544: addiu $v1, $v1, 1
    *(uint8_t*)(a0) = v1;                                       // 0x00696548: sb $v1, 0($a0)
    *(uint8_t*)((s6) + 0x42) = s3;                              // 0x0069654c: sb $s3, 0x42($s6)
    s3 = v0 & 0xffff;                                           // 0x00696550: andi $s3, $v0, 0xffff
    v0 = *(uint8_t*)((s6) + 0x26);                              // 0x00696554: lbu $v0, 0x26($s6)
    if (v0 == 0) goto label_0x696568;                           // 0x00696558: beqz $v0, 0x696568
    s3 = s3 & 7;                                                // 0x0069655c: andi $s3, $s3, 7
    func_00697b10();  // 697b10                                 // 0x00696560: jal 0x697b10
    a0 = s6;                                                    // 0x00696564: move $a0, $s6
label_0x696568:
    v1 = *(uint8_t*)((s5) + 2);                                 // 0x00696568: lbu $v1, 2($s5)
    v0 = 0xff;                                                  // 0x0069656c: addiu $v0, $zero, 0xff
    if (v1 != v0) goto label_0x696188;                          // 0x00696570: bne $v1, $v0, 0x696188
    at = 0x49 << 16;                                            // 0x00696574: lui $at, 0x49
    func_001b2a80();  // 1b2a80                                 // 0x00696578: jal 0x1b2a80
    g_0049135e = s0;  // Global at 0x0049135e                   // 0x0069657c: sb $s0, 0x135e($at)
label_0x696580:
    ra = *(int64_t*)((sp) + 0x80);                              // 0x00696580: ld $ra, 0x80($sp)
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x00696584: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x00696588: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x0069658c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00696590: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00696594: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00696598: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0069659c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006965a0: lq $s0, 0($sp)
    return;                                                     // 0x006965a4: jr $ra
    sp = sp + 0x190;                                            // 0x006965a8: addiu $sp, $sp, 0x190
}