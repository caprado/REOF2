void func_00580710() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00580710: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00580714: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00580718: sq $s0, 0($sp)
    v1 = *(int32_t*)((a0) + 0x24);                              // 0x0058071c: lw $v1, 0x24($a0)
    if (v1 == 0) goto label_0x580824;                           // 0x00580720: beqz $v1, 0x580824
    s0 = a0;                                                    // 0x00580724: move $s0, $a0
    a1 = 1;                                                     // 0x00580728: addiu $a1, $zero, 1
    *(uint8_t*)((s0) + 0xbbd) = a1;                             // 0x0058072c: sb $a1, 0xbbd($s0)
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00580730: lbu $v1, 0xa($s0)
    if (v1 == a1) goto label_0x580788;                          // 0x00580734: beq $v1, $a1, 0x580788
    /* nop */                                                   // 0x00580738: nop 
    if (v1 == 0) goto label_0x58074c;                           // 0x0058073c: beqz $v1, 0x58074c
    /* nop */                                                   // 0x00580740: nop 
    goto label_0x5807fc;                                        // 0x00580744: b 0x5807fc
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x00580748: lbu $a0, 8($s0)
label_0x58074c:
    v0 = v1 + 1;                                                // 0x0058074c: addiu $v0, $v1, 1
    a1 = 0x18;                                                  // 0x00580750: addiu $a1, $zero, 0x18
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00580754: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00580758: mtc1 $zero, $f12
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x0058075c: lbu $v0, 0x115($s0)
    v0 = v0 & 0xfe;                                             // 0x00580760: andi $v0, $v0, 0xfe
    func_00582bf0();  // 582bf0                                 // 0x00580764: jal 0x582bf0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x00580768: sb $v0, 0x115($s0)
    a0 = s0;                                                    // 0x0058076c: move $a0, $s0
    a1 = 0x69;                                                  // 0x00580770: addiu $a1, $zero, 0x69
    a2 = 1;                                                     // 0x00580774: addiu $a2, $zero, 1
    func_005abda0();  // 5abda0                                 // 0x00580778: jal 0x5abda0
    *(uint8_t*)((s0) + 0xb36) = 0;                              // 0x0058077c: sb $zero, 0xb36($s0)
    goto label_0x5807f8;                                        // 0x00580780: b 0x5807f8
    /* nop */                                                   // 0x00580784: nop 
label_0x580788:
    v0 = 0x3f80 << 16;                                          // 0x00580788: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0058078c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00580790: jal 0x55eb00
    /* nop */                                                   // 0x00580794: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00580798: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0058079c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5807bc;                           // 0x005807a0: blez $v1, 0x5807bc
    a0 = s0;                                                    // 0x005807a4: move $a0, $s0
    a1 = 1;                                                     // 0x005807a8: addiu $a1, $zero, 1
    func_00582310();  // 582310                                 // 0x005807ac: jal 0x582310
    a2 = 3;                                                     // 0x005807b0: addiu $a2, $zero, 3
    goto label_0x5807f8;                                        // 0x005807b4: b 0x5807f8
    /* nop */                                                   // 0x005807b8: nop 
label_0x5807bc:
    a0 = *(uint8_t*)((s0) + 0xb36);                             // 0x005807bc: lbu $a0, 0xb36($s0)
    v1 = 1;                                                     // 0x005807c0: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x5807f8;                          // 0x005807c4: bne $a0, $v1, 0x5807f8
    a0 = s0;                                                    // 0x005807c8: move $a0, $s0
    func_0057e600();  // 57e600                                 // 0x005807cc: jal 0x57e600
    /* nop */                                                   // 0x005807d0: nop 
    if (v0 == 0) goto label_0x5807f8;                           // 0x005807d4: beqz $v0, 0x5807f8
    /* nop */                                                   // 0x005807d8: nop 
    v0 = *(int32_t*)((s0) + 0xcb0);                             // 0x005807dc: lw $v0, 0xcb0($s0)
    a0 = s0;                                                    // 0x005807e0: move $a0, $s0
    a1 = 2;                                                     // 0x005807e4: addiu $a1, $zero, 2
    a2 = 6;                                                     // 0x005807e8: addiu $a2, $zero, 6
    v0 = v0 | 0x2000;                                           // 0x005807ec: ori $v0, $v0, 0x2000
    func_00582310();  // 582310                                 // 0x005807f0: jal 0x582310
    *(uint32_t*)((s0) + 0xcb0) = v0;                            // 0x005807f4: sw $v0, 0xcb0($s0)
label_0x5807f8:
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x005807f8: lbu $a0, 8($s0)
label_0x5807fc:
    v1 = 2;                                                     // 0x005807fc: addiu $v1, $zero, 2
    if (a0 == v1) goto label_0x580824;                          // 0x00580800: beq $a0, $v1, 0x580824
    /* nop */                                                   // 0x00580804: nop 
    v1 = g_0024b1d0;  // Global at 0x0024b1d0 (gp-0x5f20)       // 0x00580808: lbu $v1, -0x5f20($gp)
    a0 = 0xb4;                                                  // 0x0058080c: addiu $a0, $zero, 0xb4
    lo = a0 / v1; hi = a0 % v1;                                 // 0x00580810: div $zero, $a0, $v1
    /* nop */                                                   // 0x00580814: nop 
    /* nop */                                                   // 0x00580818: nop 
    v1 = lo;                                                    // 0x0058081c: mflo $v1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00580820: sh $v1, 0xc($s0)
label_0x580824:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00580824: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00580828: lq $s0, 0($sp)
    return;                                                     // 0x0058082c: jr $ra
    sp = sp + 0x20;                                             // 0x00580830: addiu $sp, $sp, 0x20
}