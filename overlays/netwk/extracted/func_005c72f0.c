void func_005c72f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c72f0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c72f4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c72f8: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 0xf);                                // 0x005c72fc: lb $a1, 0xf($a0)
    at = ((unsigned)a1 < (unsigned)6) ? 1 : 0;                  // 0x005c7300: sltiu $at, $a1, 6
    if (at == 0) goto label_0x5c744c;                           // 0x005c7304: beqz $at, 0x5c744c
    s0 = a0;                                                    // 0x005c7308: move $s0, $a0
    a0 = 0x60 << 16;                                            // 0x005c730c: lui $a0, 0x60
    v1 = a1 << 2;                                               // 0x005c7310: sll $v1, $a1, 2
    a0 = 0x005fcef0;  // a0 + -0x3110                           // 0x005c7314: addiu $a0, $a0, -0x3110
    v1 = v1 + a0;                                               // 0x005c7318: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x005c731c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005c7320: jr $v1
    /* nop */                                                   // 0x005c7324: nop 
label_0x5c7328:
    v0 = a1 + 1;                                                // 0x005c7328: addiu $v0, $a1, 1
    a0 = 0;                                                     // 0x005c732c: move $a0, $zero
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x005c7330: sb $v0, 0xf($s0)
    a1 = 0;                                                     // 0x005c7334: move $a1, $zero
    func_001addd0();  // 1addd0                                 // 0x005c7338: jal 0x1addd0
    a2 = 0x10;                                                  // 0x005c733c: addiu $a2, $zero, 0x10
label_0x5c7340:
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005c7340: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x005c7344: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005c7348: sh $v1, 0x16($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005c734c: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005c7350: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5c744c;                           // 0x005c7354: bgez $v1, 0x5c744c
    /* nop */                                                   // 0x005c7358: nop 
    v0 = *(int8_t*)((s0) + 0xf);                                // 0x005c735c: lb $v0, 0xf($s0)
    a1 = 0xa;                                                   // 0x005c7360: addiu $a1, $zero, 0xa
    a0 = 0;                                                     // 0x005c7364: move $a0, $zero
    v0 = v0 + 1;                                                // 0x005c7368: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x005c736c: sb $v0, 0xf($s0)
    func_005460c0();  // 5460c0                                 // 0x005c7370: jal 0x5460c0
    *(uint16_t*)((s0) + 0x16) = a1;                             // 0x005c7374: sh $a1, 0x16($s0)
    func_00549b80();  // 549b80                                 // 0x005c7378: jal 0x549b80
    /* nop */                                                   // 0x005c737c: nop 
    goto label_0x5c7450;                                        // 0x005c7380: b 0x5c7450
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c7384: ld $ra, 0x10($sp)
label_0x5c7388:
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005c7388: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x005c738c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005c7390: sh $v1, 0x16($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005c7394: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005c7398: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5c744c;                           // 0x005c739c: bgez $v1, 0x5c744c
    /* nop */                                                   // 0x005c73a0: nop 
    v0 = *(int8_t*)((s0) + 0xf);                                // 0x005c73a4: lb $v0, 0xf($s0)
    v0 = v0 + 1;                                                // 0x005c73a8: addiu $v0, $v0, 1
    func_00549240();  // 549240                                 // 0x005c73ac: jal 0x549240
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x005c73b0: sb $v0, 0xf($s0)
    goto label_0x5c744c;                                        // 0x005c73b4: b 0x5c744c
    /* nop */                                                   // 0x005c73b8: nop 
label_0x5c73bc:
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005c73bc: lh $v1, 0x16($s0)
    v1 = v1 + -1;                                               // 0x005c73c0: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0x16) = v1;                             // 0x005c73c4: sh $v1, 0x16($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005c73c8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005c73cc: dsra32 $v1, $v1, 0x10
    if (v1 >= 0) goto label_0x5c744c;                           // 0x005c73d0: bgez $v1, 0x5c744c
    /* nop */                                                   // 0x005c73d4: nop 
    v0 = *(int8_t*)((s0) + 0xf);                                // 0x005c73d8: lb $v0, 0xf($s0)
    v0 = v0 + 1;                                                // 0x005c73dc: addiu $v0, $v0, 1
    func_0054de20();  // 54de20                                 // 0x005c73e0: jal 0x54de20
    *(uint8_t*)((s0) + 0xf) = v0;                               // 0x005c73e4: sb $v0, 0xf($s0)
    v0 = 0x1b;                                                  // 0x005c73e8: addiu $v0, $zero, 0x1b
    a0 = 0x5d << 16;                                            // 0x005c73ec: lui $a0, 0x5d
    a0 = 0x005c8110;  // a0 + -0x7ef0                           // 0x005c73f0: addiu $a0, $a0, -0x7ef0
    func_00557f60();  // 557f60                                 // 0x005c73f4: jal 0x557f60
    *(uint8_t*)((s0) + 0x42b) = v0;                             // 0x005c73f8: sb $v0, 0x42b($s0)
    goto label_0x5c744c;                                        // 0x005c73fc: b 0x5c744c
    /* nop */                                                   // 0x005c7400: nop 
label_0x5c7404:
    func_0054de40();  // 54de40                                 // 0x005c7404: jal 0x54de40
    /* nop */                                                   // 0x005c7408: nop 
    goto label_0x5c744c;                                        // 0x005c740c: b 0x5c744c
    /* nop */                                                   // 0x005c7410: nop 
label_0x5c7414:
    v1 = 1;                                                     // 0x005c7414: addiu $v1, $zero, 1
    at = 0x87 << 16;                                            // 0x005c7418: lui $at, 0x87
    g_0086bdbc = v1;  // Global at 0x0086bdbc                   // 0x005c741c: sw $v1, -0x4244($at)
    v0 = 3;                                                     // 0x005c7420: addiu $v0, $zero, 3
    at = 0x87 << 16;                                            // 0x005c7424: lui $at, 0x87
    a0 = 0;                                                     // 0x005c7428: move $a0, $zero
    func_00544be0();  // 544be0                                 // 0x005c742c: jal 0x544be0
    g_0086bd55 = v0;  // Global at 0x0086bd55                   // 0x005c7430: sb $v0, -0x42ab($at)
    at = 0x87 << 16;                                            // 0x005c7434: lui $at, 0x87
    a0 = s0;                                                    // 0x005c7438: move $a0, $s0
    func_005b6410();  // 5b6410                                 // 0x005c743c: jal 0x5b6410
    g_0086bdec = v0;  // Global at 0x0086bdec                   // 0x005c7440: sw $v0, -0x4214($at)
    func_005430e0();  // 5430e0                                 // 0x005c7444: jal 0x5430e0
    /* nop */                                                   // 0x005c7448: nop 
label_0x5c744c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c744c: ld $ra, 0x10($sp)
label_0x5c7450:
    s0 = *(vec128_t*)(sp);                                      // 0x005c7450: lq $s0, 0($sp)
    return;                                                     // 0x005c7454: jr $ra
    sp = sp + 0x20;                                             // 0x005c7458: addiu $sp, $sp, 0x20
}