void func_006852f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x006852f0: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006852f4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x006852f8: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006852fc: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x00685300: move $s1, $a0
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x00685304: lw $s0, 0x24($a0)
    a0 = sp + 0x30;                                             // 0x00685308: addiu $a0, $sp, 0x30
    if (a0 == 0) goto label_0x685330;                           // 0x0068530c: beqz $a0, 0x685330
    v1 = 0xc;                                                   // 0x00685310: addiu $v1, $zero, 0xc
label_0x685314:
    *(uint8_t*)(a0) = 0;                                        // 0x00685314: sb $zero, 0($a0)
    v1 = v1 + -1;                                               // 0x00685318: addiu $v1, $v1, -1
    a0 = a0 + 1;                                                // 0x0068531c: addiu $a0, $a0, 1
    /* nop */                                                   // 0x00685320: nop 
    /* nop */                                                   // 0x00685324: nop 
    if (v1 != 0) goto label_0x685314;                           // 0x00685328: bnez $v1, 0x685314
    /* nop */                                                   // 0x0068532c: nop 
label_0x685330:
    if (s0 == 0) goto label_0x6854cc;                           // 0x00685330: beqz $s0, 0x6854cc
    /* nop */                                                   // 0x00685334: nop 
    v0 = *(uint8_t*)((s1) + 8);                                 // 0x00685338: lbu $v0, 8($s1)
    *(uint8_t*)((s1) + 0xbfc) = v0;                             // 0x0068533c: sb $v0, 0xbfc($s1)
    v0 = *(uint8_t*)((s1) + 9);                                 // 0x00685340: lbu $v0, 9($s1)
    *(uint8_t*)((s1) + 0xbfd) = v0;                             // 0x00685344: sb $v0, 0xbfd($s1)
    *(uint8_t*)((s1) + 0xa) = 0;                                // 0x00685348: sb $zero, 0xa($s1)
    *(uint8_t*)((s1) + 0xb) = 0;                                // 0x0068534c: sb $zero, 0xb($s1)
    a0 = *(uint8_t*)((s1) + 0xc42);                             // 0x00685350: lbu $a0, 0xc42($s1)
    v0 = *(uint8_t*)((s1) + 0xc43);                             // 0x00685354: lbu $v0, 0xc43($s1)
    v1 = a0 << 2;                                               // 0x00685358: sll $v1, $a0, 2
    v1 = v1 + a0;                                               // 0x0068535c: addu $v1, $v1, $a0
    v0 = v0 << 1;                                               // 0x00685360: sll $v0, $v0, 1
    v1 = v1 << 2;                                               // 0x00685364: sll $v1, $v1, 2
    v1 = v1 + s1;                                               // 0x00685368: addu $v1, $v1, $s1
    v0 = v0 + v1;                                               // 0x0068536c: addu $v0, $v0, $v1
    v0 = *(int16_t*)((v0) + 0xc00);                             // 0x00685370: lh $v0, 0xc00($v0)
    at = (v0 < 0xfa0) ? 1 : 0;                                  // 0x00685374: slti $at, $v0, 0xfa0
    if (at == 0) goto label_0x685394;                           // 0x00685378: beqz $at, 0x685394
    a0 = s1;                                                    // 0x0068537c: move $a0, $s1
    a1 = 1;                                                     // 0x00685380: addiu $a1, $zero, 1
    func_00685980();  // 685980                                 // 0x00685384: jal 0x685980
    a2 = 0;                                                     // 0x00685388: move $a2, $zero
    goto label_0x6854d0;                                        // 0x0068538c: b 0x6854d0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00685390: ld $ra, 0x20($sp)
label_0x685394:
    v0 = *(int32_t*)((s0) + 0xbb8);                             // 0x00685394: lw $v0, 0xbb8($s0)
    v0 = v0 & 0x800;                                            // 0x00685398: andi $v0, $v0, 0x800
    if (v0 == 0) goto label_0x68542c;                           // 0x0068539c: beqz $v0, 0x68542c
    a0 = s1;                                                    // 0x006853a0: move $a0, $s1
    FPU_F1 = *(float*)((s1) + 0xbec);  // Load float            // 0x006853a4: lwc1 $f1, 0xbec($s1)
    v0 = 0x4316 << 16;                                          // 0x006853a8: lui $v0, 0x4316
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x006853ac: mtc1 $v0, $f0
    /* nop */                                                   // 0x006853b0: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006853b4: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x685428;                         // 0x006853b8: bc1f 0x685428
    v0 = 0x42dc << 16;                                          // 0x006853bc: lui $v0, 0x42dc
    a0 = s1 + 0x38;                                             // 0x006853c0: addiu $a0, $s1, 0x38
    *(uint32_t*)((sp) + 0x44) = v0;                             // 0x006853c4: sw $v0, 0x44($sp)
    a1 = s0 + 0x38;                                             // 0x006853c8: addiu $a1, $s0, 0x38
    v0 = 0x42f0 << 16;                                          // 0x006853cc: lui $v0, 0x42f0
    *(uint32_t*)((sp) + 0x40) = 0;                              // 0x006853d0: sw $zero, 0x40($sp)
    func_00349ed0();  // 349ed0                                 // 0x006853d4: jal 0x349ed0
    *(uint32_t*)((sp) + 0x48) = v0;                             // 0x006853d8: sw $v0, 0x48($sp)
    a2 = (int64_t)v0 << 0x30;                                   // 0x006853dc: dsll32 $a2, $v0, 0x10
    a0 = s1;                                                    // 0x006853e0: move $a0, $s1
    a2 = (int64_t)a2 >> 0x30;                                   // 0x006853e4: dsra32 $a2, $a2, 0x10
    a1 = sp + 0x40;                                             // 0x006853e8: addiu $a1, $sp, 0x40
    a3 = sp + 0x60;                                             // 0x006853ec: addiu $a3, $sp, 0x60
    func_005f3210();  // 5f3210                                 // 0x006853f0: jal 0x5f3210
    t0 = sp + 0x50;                                             // 0x006853f4: addiu $t0, $sp, 0x50
    v1 = 2;                                                     // 0x006853f8: addiu $v1, $zero, 2
    if (v0 != v1) goto label_0x685428;                          // 0x006853fc: bne $v0, $v1, 0x685428
    a0 = sp + 0x50;                                             // 0x00685400: addiu $a0, $sp, 0x50
    func_00349ed0();  // 349ed0                                 // 0x00685404: jal 0x349ed0
    a1 = sp + 0x30;                                             // 0x00685408: addiu $a1, $sp, 0x30
    *(uint16_t*)((s1) + 0x9a) = v0;                             // 0x0068540c: sh $v0, 0x9a($s1)
    a0 = s1;                                                    // 0x00685410: move $a0, $s1
    a1 = 1;                                                     // 0x00685414: addiu $a1, $zero, 1
    func_00685980();  // 685980                                 // 0x00685418: jal 0x685980
    a2 = 0x1d;                                                  // 0x0068541c: addiu $a2, $zero, 0x1d
    goto label_0x6854cc;                                        // 0x00685420: b 0x6854cc
    /* nop */                                                   // 0x00685424: nop 
label_0x685428:
    a0 = s1;                                                    // 0x00685428: move $a0, $s1
label_0x68542c:
    func_00687ad0();  // 687ad0                                 // 0x0068542c: jal 0x687ad0
    /* nop */                                                   // 0x00685430: nop 
    if (v0 != 0) goto label_0x6854cc;                           // 0x00685434: bnez $v0, 0x6854cc
    /* nop */                                                   // 0x00685438: nop 
    v0 = 0x42dc << 16;                                          // 0x0068543c: lui $v0, 0x42dc
    *(uint32_t*)((sp) + 0x40) = 0;                              // 0x00685440: sw $zero, 0x40($sp)
    *(uint32_t*)((sp) + 0x44) = v0;                             // 0x00685444: sw $v0, 0x44($sp)
    a0 = s1;                                                    // 0x00685448: move $a0, $s1
    v0 = 0x4316 << 16;                                          // 0x0068544c: lui $v0, 0x4316
    a1 = sp + 0x40;                                             // 0x00685450: addiu $a1, $sp, 0x40
    *(uint32_t*)((sp) + 0x48) = v0;                             // 0x00685454: sw $v0, 0x48($sp)
    a3 = sp + 0x60;                                             // 0x00685458: addiu $a3, $sp, 0x60
    a2 = *(int16_t*)((s1) + 0x92);                              // 0x0068545c: lh $a2, 0x92($s1)
    func_005f3210();  // 5f3210                                 // 0x00685460: jal 0x5f3210
    t0 = sp + 0x50;                                             // 0x00685464: addiu $t0, $sp, 0x50
    a1 = 1;                                                     // 0x00685468: addiu $a1, $zero, 1
    if (v0 != a1) goto label_0x685484;                          // 0x0068546c: bne $v0, $a1, 0x685484
    a0 = s1;                                                    // 0x00685470: move $a0, $s1
    func_00685980();  // 685980                                 // 0x00685474: jal 0x685980
    a2 = 0x12;                                                  // 0x00685478: addiu $a2, $zero, 0x12
    goto label_0x6854cc;                                        // 0x0068547c: b 0x6854cc
    /* nop */                                                   // 0x00685480: nop 
label_0x685484:
    v0 = 0x4316 << 16;                                          // 0x00685484: lui $v0, 0x4316
    *(uint8_t*)((s1) + 8) = a1;                                 // 0x00685488: sb $a1, 8($s1)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0068548c: mtc1 $v0, $f12
    a0 = s0 + 0x38;                                             // 0x00685490: addiu $a0, $s0, 0x38
    func_00615c30();  // 615c30                                 // 0x00685494: jal 0x615c30
    a1 = s1 + 0x38;                                             // 0x00685498: addiu $a1, $s1, 0x38
    if (v0 != 0) goto label_0x6854b0;                           // 0x0068549c: bnez $v0, 0x6854b0
    /* nop */                                                   // 0x006854a0: nop 
    v0 = 4;                                                     // 0x006854a4: addiu $v0, $zero, 4
    goto label_0x6854b8;                                        // 0x006854a8: b 0x6854b8
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006854ac: sb $v0, 9($s1)
label_0x6854b0:
    v0 = 0x1f;                                                  // 0x006854b0: addiu $v0, $zero, 0x1f
    *(uint8_t*)((s1) + 9) = v0;                                 // 0x006854b4: sb $v0, 9($s1)
label_0x6854b8:
    func_00685af0();  // 685af0                                 // 0x006854b8: jal 0x685af0
    a0 = s1;                                                    // 0x006854bc: move $a0, $s1
    a0 = s1;                                                    // 0x006854c0: move $a0, $s1
    func_00687b10();  // 687b10                                 // 0x006854c4: jal 0x687b10
    a1 = 0;                                                     // 0x006854c8: move $a1, $zero
label_0x6854cc:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006854cc: ld $ra, 0x20($sp)
label_0x6854d0:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x006854d0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006854d4: lq $s0, 0($sp)
    return;                                                     // 0x006854d8: jr $ra
    sp = sp + 0x70;                                             // 0x006854dc: addiu $sp, $sp, 0x70
}