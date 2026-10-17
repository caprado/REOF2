void func_005c7670() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c7670: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c7674: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c7678: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 0xf);                                // 0x005c767c: lb $a1, 0xf($a0)
    at = ((unsigned)a1 < (unsigned)6) ? 1 : 0;                  // 0x005c7680: sltiu $at, $a1, 6
    if (at == 0) goto label_0x5c77a8;                           // 0x005c7684: beqz $at, 0x5c77a8
    s0 = a0;                                                    // 0x005c7688: move $s0, $a0
    a0 = 0x60 << 16;                                            // 0x005c768c: lui $a0, 0x60
    v1 = a1 << 2;                                               // 0x005c7690: sll $v1, $a1, 2
    a0 = 0x005fcf10;  // a0 + -0x30f0                           // 0x005c7694: addiu $a0, $a0, -0x30f0
    v1 = v1 + a0;                                               // 0x005c7698: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005c769c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005c76a0: jr $v1
    /* nop */                                                   // 0x005c76a4: nop 
label_0x5c76a8:
    v0 = a1 + 1;                                                // 0x005c76a8: addiu $v0, $a1, 1
    a0 = 0;                                                     // 0x005c76ac: move $a0, $zero
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x005c76b0: sb $v0, 0xf($s0)
    a1 = 0;                                                     // 0x005c76b4: move $a1, $zero
    func_001addd0();  // 1addd0                                 // 0x005c76b8: jal 0x1addd0
    a2 = 0x10;                                                  // 0x005c76bc: addiu $a2, $zero, 0x10
label_0x5c76c0:
    v0 = *(int8_t*)((s0) + 0xf);                                // 0x005c76c0: lb $v0, 0xf($s0)
    a1 = 0xa;                                                   // 0x005c76c4: addiu $a1, $zero, 0xa
    a0 = 0;                                                     // 0x005c76c8: move $a0, $zero
    v0 = v0 + 1;                                                // 0x005c76cc: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x005c76d0: sb $v0, 0xf($s0)
    func_005460c0();  // 5460c0                                 // 0x005c76d4: jal 0x5460c0
    *(uint16_t*)((s0) + 0x16) = a1;                             // 0x005c76d8: sh $a1, 0x16($s0)
    goto label_0x5c77ac;                                        // 0x005c76dc: b 0x5c77ac
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c76e0: ld $ra, 0x10($sp)
label_0x5c76e4:
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005c76e4: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x005c76e8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005c76ec: sh $v1, 0x16($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005c76f0: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005c76f4: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5c77a8;                           // 0x005c76f8: bgez $v1, 0x5c77a8
    /* nop */                                                   // 0x005c76fc: nop 
    v0 = *(int8_t*)((s0) + 0xf);                                // 0x005c7700: lb $v0, 0xf($s0)
    v0 = v0 + 1;                                                // 0x005c7704: addiu $v0, $v0, 1
    func_00549240();  // 549240                                 // 0x005c7708: jal 0x549240
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x005c770c: sb $v0, 0xf($s0)
    goto label_0x5c77a8;                                        // 0x005c7710: b 0x5c77a8
    /* nop */                                                   // 0x005c7714: nop 
label_0x5c7718:
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005c7718: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x005c771c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005c7720: sh $v1, 0x16($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005c7724: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005c7728: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5c77a8;                           // 0x005c772c: bgez $v1, 0x5c77a8
    /* nop */                                                   // 0x005c7730: nop 
    v0 = *(int8_t*)((s0) + 0xf);                                // 0x005c7734: lb $v0, 0xf($s0)
    v0 = v0 + 1;                                                // 0x005c7738: addiu $v0, $v0, 1
    func_0054de20();  // 54de20                                 // 0x005c773c: jal 0x54de20
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x005c7740: sb $v0, 0xf($s0)
    v0 = 0x1b;                                                  // 0x005c7744: addiu $v0, $zero, 0x1b
    a0 = 0x5d << 16;                                            // 0x005c7748: lui $a0, 0x5d
    a0 = 0x005c8110;  // a0 + -0x7ef0                           // 0x005c774c: addiu $a0, $a0, -0x7ef0
    func_00557f60();  // 557f60                                 // 0x005c7750: jal 0x557f60
    *(uint8_t*)((s0) + 0x42b) = v0;                             // 0x005c7754: sb $v0, 0x42b($s0)
    goto label_0x5c77a8;                                        // 0x005c7758: b 0x5c77a8
    /* nop */                                                   // 0x005c775c: nop 
label_0x5c7760:
    func_0054de40();  // 54de40                                 // 0x005c7760: jal 0x54de40
    /* nop */                                                   // 0x005c7764: nop 
    goto label_0x5c77a8;                                        // 0x005c7768: b 0x5c77a8
    /* nop */                                                   // 0x005c776c: nop 
label_0x5c7770:
    v1 = 1;                                                     // 0x005c7770: addiu $v1, $zero, 1
    at = 0x87 << 16;                                            // 0x005c7774: lui $at, 0x87
    g_0086bdbc = v1;  // Global at 0x0086bdbc                   // 0x005c7778: sw $v1, -0x4244($at)
    v0 = 3;                                                     // 0x005c777c: addiu $v0, $zero, 3
    at = 0x87 << 16;                                            // 0x005c7780: lui $at, 0x87
    a0 = 0;                                                     // 0x005c7784: move $a0, $zero
    func_00544be0();  // 544be0                                 // 0x005c7788: jal 0x544be0
    g_0086bd55 = v0;  // Global at 0x0086bd55                   // 0x005c778c: sb $v0, -0x42ab($at)
    at = 0x87 << 16;                                            // 0x005c7790: lui $at, 0x87
    a0 = s0;                                                    // 0x005c7794: move $a0, $s0
    func_005b6410();  // 5b6410                                 // 0x005c7798: jal 0x5b6410
    g_0086bdec = v0;  // Global at 0x0086bdec                   // 0x005c779c: sw $v0, -0x4214($at)
    func_005430e0();  // 5430e0                                 // 0x005c77a0: jal 0x5430e0
    /* nop */                                                   // 0x005c77a4: nop 
label_0x5c77a8:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c77a8: ld $ra, 0x10($sp)
label_0x5c77ac:
    s0 = *(vec128_t*)(sp);                                      // 0x005c77ac: lq $s0, 0($sp)
    return;                                                     // 0x005c77b0: jr $ra
    sp = sp + 0x20;                                             // 0x005c77b4: addiu $sp, $sp, 0x20
}