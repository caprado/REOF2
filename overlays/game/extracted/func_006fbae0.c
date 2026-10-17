void func_006fbae0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x110;                                           // 0x006fbae0: addiu $sp, $sp, -0x110
    v1 = 0x75 << 16;                                            // 0x006fbae4: lui $v1, 0x75
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006fbae8: sd $ra, 0x70($sp)
    a2 = 0x75 << 16;                                            // 0x006fbaec: lui $a2, 0x75
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x006fbaf0: sq $s6, 0x60($sp)
    t1 = sp + 0x100;                                            // 0x006fbaf4: addiu $t1, $sp, 0x100
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x006fbaf8: sq $s5, 0x50($sp)
    v1 = 0x0074ef40;  // v1 + -0x10c0                           // 0x006fbafc: addiu $v1, $v1, -0x10c0
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x006fbb00: sq $s4, 0x40($sp)
    t0 = sp + 0xd0;                                             // 0x006fbb04: addiu $t0, $sp, 0xd0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x006fbb08: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x006fbb0c: move $s4, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x006fbb10: sq $s2, 0x20($sp)
    a0 = 0x75 << 16;                                            // 0x006fbb14: lui $a0, 0x75
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006fbb18: sq $s1, 0x10($sp)
    a0 = 0x0074ef30;  // a0 + -0x10d0                           // 0x006fbb1c: addiu $a0, $a0, -0x10d0
    *(vec128_t*)(sp) = s0;                                      // 0x006fbb20: sq $s0, 0($sp)
    a2 = 0x0074ef60;  // a2 + -0x10a0                           // 0x006fbb24: addiu $a2, $a2, -0x10a0
    a3 = g_0074ef30;  // Global at 0x0074ef30                   // 0x006fbb28: ld $a3, 0($a0)
    FPU_F0 = *(float*)((a0) + 8);  // Load float                // 0x006fbb2c: lwc1 $f0, 8($a0)
    a1 = sp + 0x80;                                             // 0x006fbb30: addiu $a1, $sp, 0x80
    *(uint64_t*)(t1) = a3;                                      // 0x006fbb34: sd $a3, 0($t1)
    a0 = 4;                                                     // 0x006fbb38: addiu $a0, $zero, 4
    *(float*)((t1) + 8) = FPU_F0;  // Store float               // 0x006fbb3c: swc1 $f0, 8($t1)
    a3 = g_0074ef40;  // Global at 0x0074ef40                   // 0x006fbb40: lq $a3, 0($v1)
    v1 = *(int64_t*)((v1) + 0x10);                              // 0x006fbb44: ld $v1, 0x10($v1)
    *(vec128_t*)(t0) = a3;                                      // 0x006fbb48: sq $a3, 0($t0)
    *(uint64_t*)((t0) + 0x10) = v1;                             // 0x006fbb4c: sd $v1, 0x10($t0)
label_0x6fbb50:
    v1 = *(vec128_t*)(a2);                                      // 0x006fbb50: lq $v1, 0($a2)
    a0 = a0 + -1;                                               // 0x006fbb54: addiu $a0, $a0, -1
    *(vec128_t*)(a1) = v1;                                      // 0x006fbb58: sq $v1, 0($a1)
    a2 = a2 + 0x10;                                             // 0x006fbb5c: addiu $a2, $a2, 0x10
    a1 = a1 + 0x10;                                             // 0x006fbb60: addiu $a1, $a1, 0x10
    if (a0 > 0) goto label_0x6fbb50;                            // 0x006fbb64: bgtz $a0, 0x6fbb50
    /* nop */                                                   // 0x006fbb68: nop 
    a0 = *(int64_t*)(a2);                                       // 0x006fbb6c: ld $a0, 0($a2)
    v1 = 0x48 << 16;                                            // 0x006fbb70: lui $v1, 0x48
    s3 = 0x47 << 16;                                            // 0x006fbb74: lui $s3, 0x47
    v1 = 0x0047bd30;  // v1 + -0x42d0                           // 0x006fbb78: addiu $v1, $v1, -0x42d0
    *(uint64_t*)(a1) = a0;                                      // 0x006fbb7c: sd $a0, 0($a1)
    a1 = *(uint8_t*)((s4) + 0x100);                             // 0x006fbb80: lbu $a1, 0x100($s4)
    a0 = a1 << 4;                                               // 0x006fbb84: sll $a0, $a1, 4
    a0 = a0 + a1;                                               // 0x006fbb88: addu $a0, $a0, $a1
    a0 = a0 << 8;                                               // 0x006fbb8c: sll $a0, $a0, 8
    v1 = v1 + a0;                                               // 0x006fbb90: addu $v1, $v1, $a0
    v1 = *(uint8_t*)((v1) + 0xbb4);                             // 0x006fbb94: lbu $v1, 0xbb4($v1)
    if (v1 == 0) goto label_0x6fbbb0;                           // 0x006fbb98: beqz $v1, 0x6fbbb0
    s3 = 0x004747e0;  // s3 + 0x47e0                            // 0x006fbb9c: addiu $s3, $s3, 0x47e0
    func_0058e1a0();  // 58e1a0                                 // 0x006fbba0: jal 0x58e1a0
    a0 = s4;                                                    // 0x006fbba4: move $a0, $s4
    goto label_0x6fbe9c;                                        // 0x006fbba8: b 0x6fbe9c
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006fbbac: ld $ra, 0x70($sp)
label_0x6fbbb0:
    a0 = *(int8_t*)((s4) + 4);                                  // 0x006fbbb0: lb $a0, 4($s4)
    v1 = 2;                                                     // 0x006fbbb4: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x6fbe90;                          // 0x006fbbb8: beq $a0, $v1, 0x6fbe90
    v1 = 1;                                                     // 0x006fbbbc: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x6fbc70;                          // 0x006fbbc0: beq $a0, $v1, 0x6fbc70
    /* nop */                                                   // 0x006fbbc4: nop 
    if (a0 == 0) goto label_0x6fbbd8;                           // 0x006fbbc8: beqz $a0, 0x6fbbd8
    /* nop */                                                   // 0x006fbbcc: nop 
    goto label_0x6fbe98;                                        // 0x006fbbd0: b 0x6fbe98
    /* nop */                                                   // 0x006fbbd4: nop 
label_0x6fbbd8:
    a0 = a0 + 1;                                                // 0x006fbbd8: addiu $a0, $a0, 1
    v1 = 0x96;                                                  // 0x006fbbdc: addiu $v1, $zero, 0x96
    *(uint8_t*)((s4) + 4) = a0;                                 // 0x006fbbe0: sb $a0, 4($s4)
    s1 = 0;                                                     // 0x006fbbe4: move $s1, $zero
    *(uint16_t*)((s4) + 0xc) = 0;                               // 0x006fbbe8: sh $zero, 0xc($s4)
    goto label_0x6fbc60;                                        // 0x006fbbec: b 0x6fbc60
    *(uint16_t*)((s4) + 0xe) = v1;                              // 0x006fbbf0: sh $v1, 0xe($s4)
label_0x6fbbf4:
    a0 = s4;                                                    // 0x006fbbf4: move $a0, $s4
    func_00545910();  // 545910                                 // 0x006fbbf8: jal 0x545910
    a1 = a1 + -0x2630;                                          // 0x006fbbfc: addiu $a1, $a1, -0x2630
    if (v0 == 0) goto label_0x6fbc70;                           // 0x006fbc00: beqz $v0, 0x6fbc70
    s2 = v0;                                                    // 0x006fbc04: move $s2, $v0
    at = (s0 < 3) ? 1 : 0;                                      // 0x006fbc08: slti $at, $s0, 3
    if (at == 0) goto label_0x6fbc30;                           // 0x006fbc0c: beqz $at, 0x6fbc30
    v0 = s0 << 1;                                               // 0x006fbc10: sll $v0, $s0, 1
    func_00550790();  // 550790                                 // 0x006fbc14: jal 0x550790
    a0 = s1 & 0xff;                                             // 0x006fbc18: andi $a0, $s1, 0xff
    v1 = s0 & 1;                                                // 0x006fbc1c: andi $v1, $s0, 1
    *(uint8_t*)((s2) + 6) = v0;                                 // 0x006fbc20: sb $v0, 6($s2)
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x006fbc24: sb $v1, 4($s2)
    goto label_0x6fbc58;                                        // 0x006fbc28: b 0x6fbc58
    *(uint8_t*)((s2) + 5) = s1;                                 // 0x006fbc2c: sb $s1, 5($s2)
label_0x6fbc30:
    v0 = v0 + sp;                                               // 0x006fbc30: addu $v0, $v0, $sp
    func_00550790();  // 550790                                 // 0x006fbc34: jal 0x550790
    a0 = *(uint8_t*)((v0) + 0xfa);                              // 0x006fbc38: lbu $a0, 0xfa($v0)
    *(uint8_t*)((s2) + 6) = v0;                                 // 0x006fbc3c: sb $v0, 6($s2)
    v1 = 2;                                                     // 0x006fbc40: addiu $v1, $zero, 2
    *(uint8_t*)((s2) + 4) = v1;                                 // 0x006fbc44: sb $v1, 4($s2)
    a0 = s0 + -3;                                               // 0x006fbc48: addiu $a0, $s0, -3
    v1 = *(int32_t*)((s4) + 0x60);                              // 0x006fbc4c: lw $v1, 0x60($s4)
    v1 = v1 + a0;                                               // 0x006fbc50: addu $v1, $v1, $a0
    *(uint8_t*)((s2) + 5) = v1;                                 // 0x006fbc54: sb $v1, 5($s2)
label_0x6fbc58:
    v1 = s1 + 1;                                                // 0x006fbc58: addiu $v1, $s1, 1
    s1 = v1 & 0xffff;                                           // 0x006fbc5c: andi $s1, $v1, 0xffff
label_0x6fbc60:
    s0 = s1 & 0xffff;                                           // 0x006fbc60: andi $s0, $s1, 0xffff
    v1 = (s0 < 9) ? 1 : 0;                                      // 0x006fbc64: slti $v1, $s0, 9
    if (v1 != 0) goto label_0x6fbbf4;                           // 0x006fbc68: bnez $v1, 0x6fbbf4
    a1 = 0x70 << 16;                                            // 0x006fbc6c: lui $a1, 0x70
label_0x6fbc70:
    a0 = *(int32_t*)((s4) + 0x64);                              // 0x006fbc70: lw $a0, 0x64($s4)
    v1 = 0x49 << 16;                                            // 0x006fbc74: lui $v1, 0x49
    v1 = 0x0048fe70;  // v1 + -0x190                            // 0x006fbc78: addiu $v1, $v1, -0x190
    a2 = 1;                                                     // 0x006fbc7c: addiu $a2, $zero, 1
    a1 = a0 & 0x1f;                                             // 0x006fbc80: andi $a1, $a0, 0x1f
    a0 = (unsigned)a0 >> 5;                                     // 0x006fbc84: srl $a0, $a0, 5
    a1 = a2 << a1;                                              // 0x006fbc88: sllv $a1, $a2, $a1
    a0 = a0 << 2;                                               // 0x006fbc8c: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x006fbc90: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x006fbc94: lw $v1, 0($v1)
    v1 = a1 & v1;                                               // 0x006fbc98: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x6fbdc0;                           // 0x006fbc9c: beqz $v1, 0x6fbdc0
    /* nop */                                                   // 0x006fbca0: nop 
    v1 = *(int8_t*)((s4) + 4);                                  // 0x006fbca4: lb $v1, 4($s4)
    s0 = 0;                                                     // 0x006fbca8: move $s0, $zero
    v1 = v1 + 1;                                                // 0x006fbcac: addiu $v1, $v1, 1
    *(uint8_t*)((s4) + 4) = v1;                                 // 0x006fbcb0: sb $v1, 4($s4)
    s5 = *(int32_t*)((s4) + 0x60);                              // 0x006fbcb4: lw $s5, 0x60($s4)
    s1 = s0 & 0xffff;                                           // 0x006fbcb8: andi $s1, $s0, 0xffff
label_0x6fbcbc:
    s3 = 0;                                                     // 0x006fbcbc: move $s3, $zero
    v1 = s1 << 1;                                               // 0x006fbcc0: sll $v1, $s1, 1
    s4 = 0;                                                     // 0x006fbcc4: move $s4, $zero
    s2 = v1 + s1;                                               // 0x006fbcc8: addu $s2, $v1, $s1
    s6 = s5 + s2;                                               // 0x006fbccc: addu $s6, $s5, $s2
    t0 = s4 & 0xffff;                                           // 0x006fbcd0: andi $t0, $s4, 0xffff
label_0x6fbcd4:
    a2 = 0x49 << 16;                                            // 0x006fbcd4: lui $a2, 0x49
    v1 = t0 + s6;                                               // 0x006fbcd8: addu $v1, $t0, $s6
    a1 = 1;                                                     // 0x006fbcdc: addiu $a1, $zero, 1
    a0 = v1 >> 5;                                               // 0x006fbce0: sra $a0, $v1, 5
    a2 = 0x0048fe70;  // a2 + -0x190                            // 0x006fbce4: addiu $a2, $a2, -0x190
    v1 = v1 & 0x1f;                                             // 0x006fbce8: andi $v1, $v1, 0x1f
    a3 = a0 << 2;                                               // 0x006fbcec: sll $a3, $a0, 2
    a0 = a1 << v1;                                              // 0x006fbcf0: sllv $a0, $a1, $v1
    v1 = a2 + a3;                                               // 0x006fbcf4: addu $v1, $a2, $a3
    v1 = *(int32_t*)((v1) + 0x180);                             // 0x006fbcf8: lw $v1, 0x180($v1)
    v1 = v1 & a0;                                               // 0x006fbcfc: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x6fbd50;                           // 0x006fbd00: beqz $v1, 0x6fbd50
    v1 = s4 + 1;                                                // 0x006fbd04: addiu $v1, $s4, 1
    v1 = t0 + s2;                                               // 0x006fbd08: addu $v1, $t0, $s2
    s3 = a1 & 0xff;                                             // 0x006fbd0c: andi $s3, $a1, 0xff
    v0 = v1 << 1;                                               // 0x006fbd10: sll $v0, $v1, 1
    a0 = sp + 0xf0;                                             // 0x006fbd14: addiu $a0, $sp, 0xf0
    v0 = v0 + v1;                                               // 0x006fbd18: addu $v0, $v0, $v1
    a1 = -0x8000;                                               // 0x006fbd1c: addiu $a1, $zero, -0x8000
    v0 = v0 << 2;                                               // 0x006fbd20: sll $v0, $v0, 2
    a2 = s1;                                                    // 0x006fbd24: move $a2, $s1
    v0 = v0 + sp;                                               // 0x006fbd28: addu $v0, $v0, $sp
    v0 = v0 + 0x80;                                             // 0x006fbd2c: addiu $v0, $v0, 0x80
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x006fbd30: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x006fbd34: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x006fbd38: lwc1 $f0, 8($v0)
    *(float*)(a0) = FPU_F2;  // Store float                     // 0x006fbd3c: swc1 $f2, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x006fbd40: swc1 $f1, 4($a0)
    func_005b0dc0();  // 5b0dc0                                 // 0x006fbd44: jal 0x5b0dc0
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x006fbd48: swc1 $f0, 8($a0)
    v1 = s4 + 1;                                                // 0x006fbd4c: addiu $v1, $s4, 1
label_0x6fbd50:
    s4 = v1 & 0xffff;                                           // 0x006fbd50: andi $s4, $v1, 0xffff
    v1 = (s4 < 3) ? 1 : 0;                                      // 0x006fbd54: slti $v1, $s4, 3
    if (v1 != 0) goto label_0x6fbcd4;                           // 0x006fbd58: bnez $v1, 0x6fbcd4
    t0 = s4 & 0xffff;                                           // 0x006fbd5c: andi $t0, $s4, 0xffff
    if (s3 == 0) goto label_0x6fbda8;                           // 0x006fbd60: beqz $s3, 0x6fbda8
    v1 = s0 + 1;                                                // 0x006fbd64: addiu $v1, $s0, 1
    v1 = s0 & 0xffff;                                           // 0x006fbd68: andi $v1, $s0, 0xffff
    a0 = sp + 0xf0;                                             // 0x006fbd6c: addiu $a0, $sp, 0xf0
    v0 = v1 << 1;                                               // 0x006fbd70: sll $v0, $v1, 1
    a1 = 0x6a;                                                  // 0x006fbd74: addiu $a1, $zero, 0x6a
    v0 = v0 + v1;                                               // 0x006fbd78: addu $v0, $v0, $v1
    v0 = v0 << 2;                                               // 0x006fbd7c: sll $v0, $v0, 2
    v0 = v0 + sp;                                               // 0x006fbd80: addu $v0, $v0, $sp
    v0 = v0 + 0xd0;                                             // 0x006fbd84: addiu $v0, $v0, 0xd0
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x006fbd88: lwc1 $f2, 0($v0)
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x006fbd8c: lwc1 $f1, 4($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x006fbd90: lwc1 $f0, 8($v0)
    *(float*)(a0) = FPU_F2;  // Store float                     // 0x006fbd94: swc1 $f2, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x006fbd98: swc1 $f1, 4($a0)
    func_001b8170();  // 1b8170                                 // 0x006fbd9c: jal 0x1b8170
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x006fbda0: swc1 $f0, 8($a0)
    v1 = s0 + 1;                                                // 0x006fbda4: addiu $v1, $s0, 1
label_0x6fbda8:
    s0 = v1 & 0xffff;                                           // 0x006fbda8: andi $s0, $v1, 0xffff
    v1 = (s0 < 2) ? 1 : 0;                                      // 0x006fbdac: slti $v1, $s0, 2
    if (v1 != 0) goto label_0x6fbcbc;                           // 0x006fbdb0: bnez $v1, 0x6fbcbc
    s1 = s0 & 0xffff;                                           // 0x006fbdb4: andi $s1, $s0, 0xffff
    goto label_0x6fbe98;                                        // 0x006fbdb8: b 0x6fbe98
    /* nop */                                                   // 0x006fbdbc: nop 
label_0x6fbdc0:
    v0 = *(int16_t*)((s4) + 0xc);                               // 0x006fbdc0: lh $v0, 0xc($s4)
    if (v0 == 0) goto label_0x6fbddc;                           // 0x006fbdc4: beqz $v0, 0x6fbddc
    /* nop */                                                   // 0x006fbdc8: nop 
    *(uint16_t*)((s4) + 0xc) = 0;                               // 0x006fbdcc: sh $zero, 0xc($s4)
    v0 = 0x96;                                                  // 0x006fbdd0: addiu $v0, $zero, 0x96
    goto label_0x6fbdfc;                                        // 0x006fbdd4: b 0x6fbdfc
    *(uint16_t*)((s4) + 0xe) = v0;                              // 0x006fbdd8: sh $v0, 0xe($s4)
label_0x6fbddc:
    v0 = *(int16_t*)((s4) + 0xe);                               // 0x006fbddc: lh $v0, 0xe($s4)
    v0 = v0 + -1;                                               // 0x006fbde0: addiu $v0, $v0, -1
    *(uint16_t*)((s4) + 0xe) = v0;                              // 0x006fbde4: sh $v0, 0xe($s4)
    v0 = (int64_t)v0 << 0x30;                                   // 0x006fbde8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x006fbdec: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x6fbdfc;                            // 0x006fbdf0: bgtz $v0, 0x6fbdfc
    /* nop */                                                   // 0x006fbdf4: nop 
    *(uint16_t*)((s4) + 0xc) = a2;                              // 0x006fbdf8: sh $a2, 0xc($s4)
label_0x6fbdfc:
    s0 = *(int32_t*)((s4) + 0x60);                              // 0x006fbdfc: lw $s0, 0x60($s4)
    s1 = 0;                                                     // 0x006fbe00: move $s1, $zero
label_0x6fbe04:
    v0 = s1 & 0xffff;                                           // 0x006fbe04: andi $v0, $s1, 0xffff
    v0 = v0 << 1;                                               // 0x006fbe08: sll $v0, $v0, 1
    v0 = v0 + sp;                                               // 0x006fbe0c: addu $v0, $v0, $sp
    func_00550790();  // 550790                                 // 0x006fbe10: jal 0x550790
    a0 = *(uint8_t*)((v0) + 0x100);                             // 0x006fbe14: lbu $a0, 0x100($v0)
    v1 = s1 & 0xffff;                                           // 0x006fbe18: andi $v1, $s1, 0xffff
    a1 = 0x49 << 16;                                            // 0x006fbe1c: lui $a1, 0x49
    a0 = s0 + v1;                                               // 0x006fbe20: addu $a0, $s0, $v1
    a1 = 0x0048fe70;  // a1 + -0x190                            // 0x006fbe24: addiu $a1, $a1, -0x190
    v1 = a0 >> 5;                                               // 0x006fbe28: sra $v1, $a0, 5
    a2 = v1 << 2;                                               // 0x006fbe2c: sll $a2, $v1, 2
    a0 = a0 & 0x1f;                                             // 0x006fbe30: andi $a0, $a0, 0x1f
    v1 = 1;                                                     // 0x006fbe34: addiu $v1, $zero, 1
    a1 = a1 + a2;                                               // 0x006fbe38: addu $a1, $a1, $a2
    a0 = v1 << a0;                                              // 0x006fbe3c: sllv $a0, $v1, $a0
    v1 = *(int32_t*)((a1) + 0x180);                             // 0x006fbe40: lw $v1, 0x180($a1)
    v1 = v1 & a0;                                               // 0x006fbe44: and $v1, $v1, $a0
    if (v1 == 0) goto label_0x6fbe64;                           // 0x006fbe48: beqz $v1, 0x6fbe64
    a3 = v0 & 0xff;                                             // 0x006fbe4c: andi $a3, $v0, 0xff
    a0 = s3 + a3;                                               // 0x006fbe50: addu $a0, $s3, $a3
    v1 = *(uint8_t*)((a0) + 0x8a0);                             // 0x006fbe54: lbu $v1, 0x8a0($a0)
    v1 = v1 & 0x7f;                                             // 0x006fbe58: andi $v1, $v1, 0x7f
    goto label_0x6fbe74;                                        // 0x006fbe5c: b 0x6fbe74
    *(uint8_t*)((a0) + 0x8a0) = v1;                             // 0x006fbe60: sb $v1, 0x8a0($a0)
label_0x6fbe64:
    a0 = s3 + a3;                                               // 0x006fbe64: addu $a0, $s3, $a3
    v1 = *(uint8_t*)((a0) + 0x8a0);                             // 0x006fbe68: lbu $v1, 0x8a0($a0)
    v1 = v1 | 0x80;                                             // 0x006fbe6c: ori $v1, $v1, 0x80
    *(uint8_t*)((a0) + 0x8a0) = v1;                             // 0x006fbe70: sb $v1, 0x8a0($a0)
label_0x6fbe74:
    v1 = s1 + 1;                                                // 0x006fbe74: addiu $v1, $s1, 1
    s1 = v1 & 0xffff;                                           // 0x006fbe78: andi $s1, $v1, 0xffff
    v1 = (s1 < 6) ? 1 : 0;                                      // 0x006fbe7c: slti $v1, $s1, 6
    if (v1 != 0) goto label_0x6fbe04;                           // 0x006fbe80: bnez $v1, 0x6fbe04
    /* nop */                                                   // 0x006fbe84: nop 
    goto label_0x6fbe98;                                        // 0x006fbe88: b 0x6fbe98
    /* nop */                                                   // 0x006fbe8c: nop 
label_0x6fbe90:
    func_0058e1a0();  // 58e1a0                                 // 0x006fbe90: jal 0x58e1a0
    a0 = s4;                                                    // 0x006fbe94: move $a0, $s4
label_0x6fbe98:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006fbe98: ld $ra, 0x70($sp)
label_0x6fbe9c:
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x006fbe9c: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x006fbea0: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x006fbea4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x006fbea8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x006fbeac: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006fbeb0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006fbeb4: lq $s0, 0($sp)
    return;                                                     // 0x006fbeb8: jr $ra
    sp = sp + 0x110;                                            // 0x006fbebc: addiu $sp, $sp, 0x110
}