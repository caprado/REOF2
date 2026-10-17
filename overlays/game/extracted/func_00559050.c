void func_00559050() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00559050: addiu $sp, $sp, -0x60
    v1 = (int64_t)a1 << 0x30;                                   // 0x00559054: dsll32 $v1, $a1, 0x10
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00559058: sd $ra, 0x10($sp)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0055905c: dsra32 $v1, $v1, 0x10
    *(vec128_t*)(sp) = s0;                                      // 0x00559060: sq $s0, 0($sp)
    if (v1 != 0) goto label_0x559078;                           // 0x00559064: bnez $v1, 0x559078
    s0 = a0;                                                    // 0x00559068: move $s0, $a0
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x0055906c: mtc1 $zero, $f0
    goto label_0x55909c;                                        // 0x00559070: b 0x55909c
    v0 = 0x4348 << 16;                                          // 0x00559074: lui $v0, 0x4348
label_0x559078:
    v0 = 0x4000;                                                // 0x00559078: addiu $v0, $zero, 0x4000
    if (v1 != v0) goto label_0x559094;                          // 0x0055907c: bne $v1, $v0, 0x559094
    v0 = 0xc120 << 16;                                          // 0x00559080: lui $v0, 0xc120
    v0 = 0x4120 << 16;                                          // 0x00559084: lui $v0, 0x4120
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00559088: mtc1 $v0, $f0
    goto label_0x559098;                                        // 0x0055908c: b 0x559098
    /* nop */                                                   // 0x00559090: nop 
label_0x559094:
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00559094: mtc1 $v0, $f0
label_0x559098:
    v0 = 0x4348 << 16;                                          // 0x00559098: lui $v0, 0x4348
label_0x55909c:
    v1 = 0x4120 << 16;                                          // 0x0055909c: lui $v1, 0x4120
    *(uint32_t*)((sp) + 0x28) = v0;                             // 0x005590a0: sw $v0, 0x28($sp)
    *(float*)((sp) + 0x30) = FPU_F0;  // Store float            // 0x005590a4: swc1 $f0, 0x30($sp)
    *(float*)((sp) + 0x20) = FPU_F0;  // Store float            // 0x005590a8: swc1 $f0, 0x20($sp)
    v0 = 0x4780 << 16;                                          // 0x005590ac: lui $v0, 0x4780
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005590b0: mtc1 $v0, $f0
    *(uint32_t*)((sp) + 0x34) = v1;                             // 0x005590b4: sw $v1, 0x34($sp)
    *(uint32_t*)((sp) + 0x24) = v1;                             // 0x005590b8: sw $v1, 0x24($sp)
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x005590bc: lwc1 $f1, -0x7f3c($gp)
    *(uint32_t*)((sp) + 0x38) = 0;                              // 0x005590c0: sw $zero, 0x38($sp)
    a0 = sp + 0x30;                                             // 0x005590c4: addiu $a0, $sp, 0x30
    v0 = *(uint16_t*)((s0) + 0x92);                             // 0x005590c8: lhu $v0, 0x92($s0)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005590cc: mtc1 $v0, $f2
    /* nop */                                                   // 0x005590d0: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005590d4: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x005590d8: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005590dc: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005590e0: nop 
    /* nop */                                                   // 0x005590e4: nop 
    func_00191970();  // 191970                                 // 0x005590e8: jal 0x191970
    /* nop */                                                   // 0x005590ec: nop 
    v1 = *(uint16_t*)((s0) + 0x92);                             // 0x005590f0: lhu $v1, 0x92($s0)
    v0 = 0x4780 << 16;                                          // 0x005590f4: lui $v0, 0x4780
    FPU_F1 = *(float*)((gp) + -0x7f3c);  // Load float          // 0x005590f8: lwc1 $f1, -0x7f3c($gp)
    a0 = sp + 0x20;                                             // 0x005590fc: addiu $a0, $sp, 0x20
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00559100: mtc1 $v0, $f0
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x00559104: mtc1 $v1, $f2
    /* nop */                                                   // 0x00559108: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0055910c: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00559110: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00559114: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00559118: nop 
    /* nop */                                                   // 0x0055911c: nop 
    func_00191970();  // 191970                                 // 0x00559120: jal 0x191970
    /* nop */                                                   // 0x00559124: nop 
    FPU_F6 = *(float*)((s0) + 0x38);  // Load float             // 0x00559128: lwc1 $f6, 0x38($s0)
    a0 = sp + 0x30;                                             // 0x0055912c: addiu $a0, $sp, 0x30
    FPU_F3 = *(float*)((sp) + 0x30);  // Load float             // 0x00559130: lwc1 $f3, 0x30($sp)
    a1 = sp + 0x20;                                             // 0x00559134: addiu $a1, $sp, 0x20
    FPU_F5 = *(float*)((sp) + 0x34);  // Load float             // 0x00559138: lwc1 $f5, 0x34($sp)
    a2 = sp + 0x50;                                             // 0x0055913c: addiu $a2, $sp, 0x50
    FPU_F4 = *(float*)((sp) + 0x38);  // Load float             // 0x00559140: lwc1 $f4, 0x38($sp)
    a3 = sp + 0x40;                                             // 0x00559144: addiu $a3, $sp, 0x40
    FPU_F0 = *(float*)((sp) + 0x20);  // Load float             // 0x00559148: lwc1 $f0, 0x20($sp)
    t0 = -0x7000;                                               // 0x0055914c: addiu $t0, $zero, -0x7000
    FPU_F2 = *(float*)((sp) + 0x24);  // Load float             // 0x00559150: lwc1 $f2, 0x24($sp)
    t1 = 0;                                                     // 0x00559154: move $t1, $zero
    FPU_F1 = *(float*)((sp) + 0x28);  // Load float             // 0x00559158: lwc1 $f1, 0x28($sp)
    t2 = sp + 0x5c;                                             // 0x0055915c: addiu $t2, $sp, 0x5c
    FPU_F3 = FPU_F3 + FPU_F6;                                   // 0x00559160: add.s $f3, $f3, $f6
    *(float*)((sp) + 0x30) = FPU_F3;  // Store float            // 0x00559164: swc1 $f3, 0x30($sp)
    FPU_F3 = *(float*)((s0) + 0x3c);  // Load float             // 0x00559168: lwc1 $f3, 0x3c($s0)
    FPU_F3 = FPU_F5 + FPU_F3;                                   // 0x0055916c: add.s $f3, $f5, $f3
    *(float*)((sp) + 0x34) = FPU_F3;  // Store float            // 0x00559170: swc1 $f3, 0x34($sp)
    FPU_F3 = *(float*)((s0) + 0x40);  // Load float             // 0x00559174: lwc1 $f3, 0x40($s0)
    FPU_F3 = FPU_F4 + FPU_F3;                                   // 0x00559178: add.s $f3, $f4, $f3
    *(float*)((sp) + 0x38) = FPU_F3;  // Store float            // 0x0055917c: swc1 $f3, 0x38($sp)
    FPU_F3 = *(float*)((s0) + 0x38);  // Load float             // 0x00559180: lwc1 $f3, 0x38($s0)
    FPU_F0 = FPU_F0 + FPU_F3;                                   // 0x00559184: add.s $f0, $f0, $f3
    *(float*)((sp) + 0x20) = FPU_F0;  // Store float            // 0x00559188: swc1 $f0, 0x20($sp)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x0055918c: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F2 + FPU_F0;                                   // 0x00559190: add.s $f0, $f2, $f0
    *(float*)((sp) + 0x24) = FPU_F0;  // Store float            // 0x00559194: swc1 $f0, 0x24($sp)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00559198: lwc1 $f0, 0x40($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0055919c: add.s $f0, $f1, $f0
    func_00549660();  // 549660                                 // 0x005591a0: jal 0x549660
    *(float*)((sp) + 0x28) = FPU_F0;  // Store float            // 0x005591a4: swc1 $f0, 0x28($sp)
    if (v0 == 0) goto label_0x559218;                           // 0x005591a8: beqz $v0, 0x559218
    /* nop */                                                   // 0x005591ac: nop 
    a0 = *(int32_t*)((sp) + 0x5c);                              // 0x005591b0: lw $a0, 0x5c($sp)
    v0 = a0 & 0x9000;                                           // 0x005591b4: andi $v0, $a0, 0x9000
    if (v0 != 0) goto label_0x5591c8;                           // 0x005591b8: bnez $v0, 0x5591c8
    v1 = 0xffff << 16;                                          // 0x005591bc: lui $v1, 0xffff
    goto label_0x55922c;                                        // 0x005591c0: b 0x55922c
    v0 = 0;                                                     // 0x005591c4: move $v0, $zero
label_0x5591c8:
    v0 = 0x100;                                                 // 0x005591c8: addiu $v0, $zero, 0x100
    v1 = a0 & v1;                                               // 0x005591cc: and $v1, $a0, $v1
    v1 = (unsigned)v1 >> 0x10;                                  // 0x005591d0: srl $v1, $v1, 0x10
    v1 = v1 & 0xf00;                                            // 0x005591d4: andi $v1, $v1, 0xf00
    if (v1 == v0) goto label_0x559210;                          // 0x005591d8: beq $v1, $v0, 0x559210
    v0 = 3;                                                     // 0x005591dc: addiu $v0, $zero, 3
    v0 = 0x400;                                                 // 0x005591e0: addiu $v0, $zero, 0x400
    if (v1 == v0) goto label_0x559208;                          // 0x005591e4: beq $v1, $v0, 0x559208
    v0 = 2;                                                     // 0x005591e8: addiu $v0, $zero, 2
    v0 = 0x200;                                                 // 0x005591ec: addiu $v0, $zero, 0x200
    if (v1 == v0) goto label_0x559200;                          // 0x005591f0: beq $v1, $v0, 0x559200
    v0 = 1;                                                     // 0x005591f4: addiu $v0, $zero, 1
    goto label_0x55921c;                                        // 0x005591f8: b 0x55921c
    v1 = *(int32_t*)((sp) + 0x5c);                              // 0x005591fc: lw $v1, 0x5c($sp)
label_0x559200:
    goto label_0x559230;                                        // 0x00559200: b 0x559230
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00559204: ld $ra, 0x10($sp)
label_0x559208:
    goto label_0x55922c;                                        // 0x00559208: b 0x55922c
    /* nop */                                                   // 0x0055920c: nop 
label_0x559210:
    goto label_0x55922c;                                        // 0x00559210: b 0x55922c
    /* nop */                                                   // 0x00559214: nop 
label_0x559218:
    v1 = *(int32_t*)((sp) + 0x5c);                              // 0x00559218: lw $v1, 0x5c($sp)
label_0x55921c:
    v0 = 4;                                                     // 0x0055921c: addiu $v0, $zero, 4
    v1 = v1 & 0x8000;                                           // 0x00559220: andi $v1, $v1, 0x8000
    if (v1 == 0) v0 = 0;                                        // 0x00559224: movz $v0, $zero, $v1
    v0 = v0 & 0xff;                                             // 0x00559228: andi $v0, $v0, 0xff
label_0x55922c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055922c: ld $ra, 0x10($sp)
label_0x559230:
    s0 = *(vec128_t*)(sp);                                      // 0x00559230: lq $s0, 0($sp)
    return;                                                     // 0x00559234: jr $ra
    sp = sp + 0x60;                                             // 0x00559238: addiu $sp, $sp, 0x60
}