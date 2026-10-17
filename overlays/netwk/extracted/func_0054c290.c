void func_0054c290() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0054c290: addiu $sp, $sp, -0x40
    v1 = -1;                                                    // 0x0054c294: addiu $v1, $zero, -1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0054c298: sd $ra, 0x30($sp)
    at = 0x63 << 16;                                            // 0x0054c29c: lui $at, 0x63
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0054c2a0: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054c2a4: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054c2a8: sq $s0, 0($sp)
    g_0062e22d = v1;  // Global at 0x0062e22d                   // 0x0054c2ac: sb $v1, -0x1dd3($at)
    v1 = (int64_t)a0 << 0x38;                                   // 0x0054c2b0: dsll32 $v1, $a0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0054c2b4: dsra32 $v1, $v1, 0x18
    s0 = v1 << 2;                                               // 0x0054c2b8: sll $s0, $v1, 2
    v1 = 0x5e << 16;                                            // 0x0054c2bc: lui $v1, 0x5e
    v1 = 0x005dd0f0;  // v1 + -0x2f10                           // 0x0054c2c0: addiu $v1, $v1, -0x2f10
    v1 = v1 + s0;                                               // 0x0054c2c4: addu $v1, $v1, $s0
    s2 = *(int32_t*)(v1);                                       // 0x0054c2c8: lw $s2, 0($v1)
    goto label_0x54c320;                                        // 0x0054c2cc: b 0x54c320
    s1 = a0 & 0xff;                                             // 0x0054c2d0: andi $s1, $a0, 0xff
label_0x54c2d4:
    func_0054f5c0();  // 54f5c0                                 // 0x0054c2d4: jal 0x54f5c0
    a0 = s2;                                                    // 0x0054c2d8: move $a0, $s2
    if (v0 == 0) goto label_0x54c398;                           // 0x0054c2dc: beqz $v0, 0x54c398
    /* nop */                                                   // 0x0054c2e0: nop 
    v1 = *(int16_t*)((s2) + 2);                                 // 0x0054c2e4: lh $v1, 2($s2)
    a0 = 0x5e << 16;                                            // 0x0054c2e8: lui $a0, 0x5e
    a0 = 0x005dd1f0;  // a0 + -0x2e10                           // 0x0054c2ec: addiu $a0, $a0, -0x2e10
    v1 = v1 << 2;                                               // 0x0054c2f0: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x0054c2f4: addu $v1, $a0, $v1
    v1 = *(int16_t*)(v1);                                       // 0x0054c2f8: lh $v1, 0($v1)
    *(uint16_t*)((v0) + 0x26) = v1;                             // 0x0054c2fc: sh $v1, 0x26($v0)
    v1 = *(int16_t*)((s2) + 2);                                 // 0x0054c300: lh $v1, 2($s2)
    v1 = v1 << 2;                                               // 0x0054c304: sll $v1, $v1, 2
    s2 = s2 + 0xc;                                              // 0x0054c308: addiu $s2, $s2, 0xc
    v1 = a0 + v1;                                               // 0x0054c30c: addu $v1, $a0, $v1
    v1 = *(int16_t*)((v1) + 2);                                 // 0x0054c310: lh $v1, 2($v1)
    *(uint16_t*)((v0) + 0x28) = v1;                             // 0x0054c314: sh $v1, 0x28($v0)
    *(uint8_t*)((v0) + 2) = s1;                                 // 0x0054c318: sb $s1, 2($v0)
    *(uint32_t*)((v0) + 0x30) = 0;                              // 0x0054c31c: sw $zero, 0x30($v0)
label_0x54c320:
    v1 = *(int16_t*)(s2);                                       // 0x0054c320: lh $v1, 0($s2)
    if (v1 >= 0) goto label_0x54c2d4;                           // 0x0054c324: bgez $v1, 0x54c2d4
    v1 = 0x5e << 16;                                            // 0x0054c328: lui $v1, 0x5e
    v1 = 0x005dd1c0;  // v1 + -0x2e40                           // 0x0054c32c: addiu $v1, $v1, -0x2e40
    v1 = v1 + s0;                                               // 0x0054c330: addu $v1, $v1, $s0
    s0 = *(int32_t*)(v1);                                       // 0x0054c334: lw $s0, 0($v1)
    goto label_0x54c38c;                                        // 0x0054c338: b 0x54c38c
    s1 = s1 & 0xff;                                             // 0x0054c33c: andi $s1, $s1, 0xff
label_0x54c340:
    func_0054f5c0();  // 54f5c0                                 // 0x0054c340: jal 0x54f5c0
    a0 = s0;                                                    // 0x0054c344: move $a0, $s0
    if (v0 == 0) goto label_0x54c398;                           // 0x0054c348: beqz $v0, 0x54c398
    /* nop */                                                   // 0x0054c34c: nop 
    v1 = *(int16_t*)((s0) + 2);                                 // 0x0054c350: lh $v1, 2($s0)
    a0 = 0x5e << 16;                                            // 0x0054c354: lui $a0, 0x5e
    a0 = 0x005dd1f0;  // a0 + -0x2e10                           // 0x0054c358: addiu $a0, $a0, -0x2e10
    v1 = v1 << 2;                                               // 0x0054c35c: sll $v1, $v1, 2
    v1 = a0 + v1;                                               // 0x0054c360: addu $v1, $a0, $v1
    v1 = *(int16_t*)(v1);                                       // 0x0054c364: lh $v1, 0($v1)
    *(uint16_t*)((v0) + 0x26) = v1;                             // 0x0054c368: sh $v1, 0x26($v0)
    v1 = *(int16_t*)((s0) + 2);                                 // 0x0054c36c: lh $v1, 2($s0)
    v1 = v1 << 2;                                               // 0x0054c370: sll $v1, $v1, 2
    s0 = s0 + 0xc;                                              // 0x0054c374: addiu $s0, $s0, 0xc
    v1 = a0 + v1;                                               // 0x0054c378: addu $v1, $a0, $v1
    v1 = *(int16_t*)((v1) + 2);                                 // 0x0054c37c: lh $v1, 2($v1)
    *(uint16_t*)((v0) + 0x28) = v1;                             // 0x0054c380: sh $v1, 0x28($v0)
    *(uint8_t*)((v0) + 2) = s1;                                 // 0x0054c384: sb $s1, 2($v0)
    *(uint32_t*)((v0) + 0x30) = 0;                              // 0x0054c388: sw $zero, 0x30($v0)
label_0x54c38c:
    v1 = *(int16_t*)(s0);                                       // 0x0054c38c: lh $v1, 0($s0)
    if (v1 >= 0) goto label_0x54c340;                           // 0x0054c390: bgez $v1, 0x54c340
    /* nop */                                                   // 0x0054c394: nop 
label_0x54c398:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0054c398: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0054c39c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054c3a0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054c3a4: lq $s0, 0($sp)
    return;                                                     // 0x0054c3a8: jr $ra
    sp = sp + 0x40;                                             // 0x0054c3ac: addiu $sp, $sp, 0x40
}