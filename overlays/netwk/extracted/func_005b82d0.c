void func_005b82d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005b82d0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005b82d4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b82d8: sq $s1, 0x10($sp)
    s1 = a1;                                                    // 0x005b82dc: move $s1, $a1
    func_00549240();  // 549240                                 // 0x005b82e0: jal 0x549240
    *(vec128_t*)(sp) = s0;                                      // 0x005b82e4: sq $s0, 0($sp)
    v0 = 0x5f << 16;                                            // 0x005b82e8: lui $v0, 0x5f
    v1 = s1 << 2;                                               // 0x005b82ec: sll $v1, $s1, 2
    v0 = 0x005e8b98;  // v0 + -0x7468                           // 0x005b82f0: addiu $v0, $v0, -0x7468
    v0 = v0 + v1;                                               // 0x005b82f4: addu $v0, $v0, $v1
    goto label_0x5b835c;                                        // 0x005b82f8: b 0x5b835c
    s0 = *(int32_t*)(v0);                                       // 0x005b82fc: lw $s0, 0($v0)
label_0x5b8300:
    func_0054f5c0();  // 54f5c0                                 // 0x005b8300: jal 0x54f5c0
    a0 = s0;                                                    // 0x005b8304: move $a0, $s0
    if (v0 == 0) goto label_0x5b8378;                           // 0x005b8308: beqz $v0, 0x5b8378
    /* nop */                                                   // 0x005b830c: nop 
    *(uint8_t*)((v0) + 2) = s1;                                 // 0x005b8310: sb $s1, 2($v0)
    a0 = *(int16_t*)((s0) + 2);                                 // 0x005b8314: lh $a0, 2($s0)
    v1 = a0 & 0x80;                                             // 0x005b8318: andi $v1, $a0, 0x80
    if (v1 != 0) goto label_0x5b8354;                           // 0x005b831c: bnez $v1, 0x5b8354
    v1 = a0 & 0x7f;                                             // 0x005b8320: andi $v1, $a0, 0x7f
    v1 = a0 << 2;                                               // 0x005b8324: sll $v1, $a0, 2
    a0 = 0x5f << 16;                                            // 0x005b8328: lui $a0, 0x5f
    a0 = 0x005e8ba8;  // a0 + -0x7458                           // 0x005b832c: addiu $a0, $a0, -0x7458
    v1 = a0 + v1;                                               // 0x005b8330: addu $v1, $a0, $v1
    v1 = *(int16_t*)(v1);                                       // 0x005b8334: lh $v1, 0($v1)
    *(uint16_t*)((v0) + 0x26) = v1;                             // 0x005b8338: sh $v1, 0x26($v0)
    v1 = *(int16_t*)((s0) + 2);                                 // 0x005b833c: lh $v1, 2($s0)
    v1 = v1 << 2;                                               // 0x005b8340: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x005b8344: addu $v1, $a0, $v1
    v1 = *(int16_t*)((v1) + 2);                                 // 0x005b8348: lh $v1, 2($v1)
    goto label_0x5b8358;                                        // 0x005b834c: b 0x5b8358
    *(uint16_t*)((v0) + 0x28) = v1;                             // 0x005b8350: sh $v1, 0x28($v0)
label_0x5b8354:
    *(uint8_t*)((v0) + 0x38) = v1;                              // 0x005b8354: sb $v1, 0x38($v0)
label_0x5b8358:
    s0 = s0 + 0xc;                                              // 0x005b8358: addiu $s0, $s0, 0xc
label_0x5b835c:
    v0 = *(int16_t*)(s0);                                       // 0x005b835c: lh $v0, 0($s0)
    if (v0 >= 0) goto label_0x5b8300;                           // 0x005b8360: bgez $v0, 0x5b8300
    a0 = s1 + 0x16;                                             // 0x005b8364: addiu $a0, $s1, 0x16
    func_005518e0();  // 5518e0                                 // 0x005b8368: jal 0x5518e0
    /* nop */                                                   // 0x005b836c: nop 
    func_00551b40();  // 551b40                                 // 0x005b8370: jal 0x551b40
    /* nop */                                                   // 0x005b8374: nop 
label_0x5b8378:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b8378: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b837c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b8380: lq $s0, 0($sp)
    return;                                                     // 0x005b8384: jr $ra
    sp = sp + 0x30;                                             // 0x005b8388: addiu $sp, $sp, 0x30
}