void func_00580360() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00580360: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00580364: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00580368: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0x24);                              // 0x0058036c: lw $v1, 0x24($a0)
    if (v1 == 0) goto label_0x580474;                           // 0x00580370: beqz $v1, 0x580474
    s0 = a0;                                                    // 0x00580374: move $s0, $a0
    a1 = 1;                                                     // 0x00580378: addiu $a1, $zero, 1
    *(uint8_t*)((s0) + 0xbbd) = a1;                             // 0x0058037c: sb $a1, 0xbbd($s0)
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00580380: lbu $v1, 0xa($s0)
    if (v1 == a1) goto label_0x5803d8;                          // 0x00580384: beq $v1, $a1, 0x5803d8
    /* nop */                                                   // 0x00580388: nop 
    if (v1 == 0) goto label_0x58039c;                           // 0x0058038c: beqz $v1, 0x58039c
    /* nop */                                                   // 0x00580390: nop 
    goto label_0x58044c;                                        // 0x00580394: b 0x58044c
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x00580398: lbu $a0, 8($s0)
label_0x58039c:
    v0 = v1 + 1;                                                // 0x0058039c: addiu $v0, $v1, 1
    a1 = 0x13;                                                  // 0x005803a0: addiu $a1, $zero, 0x13
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005803a4: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x005803a8: mtc1 $zero, $f12
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005803ac: lbu $v0, 0x115($s0)
    v0 = v0 & 0xfe;                                             // 0x005803b0: andi $v0, $v0, 0xfe
    func_00582bf0();  // 582bf0                                 // 0x005803b4: jal 0x582bf0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005803b8: sb $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005803bc: move $a0, $s0
    a1 = 0x68;                                                  // 0x005803c0: addiu $a1, $zero, 0x68
    a2 = 1;                                                     // 0x005803c4: addiu $a2, $zero, 1
    func_005abda0();  // 5abda0                                 // 0x005803c8: jal 0x5abda0
    *(uint8_t*)((s0) + 0xb36) = 0;                              // 0x005803cc: sb $zero, 0xb36($s0)
    goto label_0x580448;                                        // 0x005803d0: b 0x580448
    /* nop */                                                   // 0x005803d4: nop 
label_0x5803d8:
    v0 = 0x3f80 << 16;                                          // 0x005803d8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005803dc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005803e0: jal 0x55eb00
    /* nop */                                                   // 0x005803e4: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005803e8: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005803ec: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x58040c;                           // 0x005803f0: blez $v1, 0x58040c
    a0 = s0;                                                    // 0x005803f4: move $a0, $s0
    a1 = 1;                                                     // 0x005803f8: addiu $a1, $zero, 1
    func_00582310();  // 582310                                 // 0x005803fc: jal 0x582310
    a2 = 3;                                                     // 0x00580400: addiu $a2, $zero, 3
    goto label_0x580448;                                        // 0x00580404: b 0x580448
    /* nop */                                                   // 0x00580408: nop 
label_0x58040c:
    a0 = *(uint8_t*)((s0) + 0xb36);                             // 0x0058040c: lbu $a0, 0xb36($s0)
    v1 = 1;                                                     // 0x00580410: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x580448;                          // 0x00580414: bne $a0, $v1, 0x580448
    a0 = s0;                                                    // 0x00580418: move $a0, $s0
    func_0057e600();  // 57e600                                 // 0x0058041c: jal 0x57e600
    /* nop */                                                   // 0x00580420: nop 
    if (v0 == 0) goto label_0x580448;                           // 0x00580424: beqz $v0, 0x580448
    /* nop */                                                   // 0x00580428: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x0058042c: lw $v0, 0xcb0($s0)
    a0 = s0;                                                    // 0x00580430: move $a0, $s0
    a1 = 2;                                                     // 0x00580434: addiu $a1, $zero, 2
    a2 = 4;                                                     // 0x00580438: addiu $a2, $zero, 4
    v0 = v0 | 0x2000;                                           // 0x0058043c: ori $v0, $v0, 0x2000
    func_00582310();  // 582310                                 // 0x00580440: jal 0x582310
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x00580444: sw $v0, 0xcb0($s0)
label_0x580448:
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x00580448: lbu $a0, 8($s0)
label_0x58044c:
    v1 = 2;                                                     // 0x0058044c: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x580474;                          // 0x00580450: beq $a0, $v1, 0x580474
    /* nop */                                                   // 0x00580454: nop 
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00580458: lbu $v1, -0x5f20($gp)
    a0 = 0x168;                                                 // 0x0058045c: addiu $a0, $zero, 0x168
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00580460: div $zero, $a0, $v1
    /* nop */                                                   // 0x00580464: nop 
    /* nop */                                                   // 0x00580468: nop 
    v1 = lo;                                                    // 0x0058046c: mflo $v1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00580470: sh $v1, 0xc($s0)
label_0x580474:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00580474: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00580478: lq $s0, 0($sp)
    return;                                                     // 0x0058047c: jr $ra
    sp = sp + 0x20;                                             // 0x00580480: addiu $sp, $sp, 0x20
}