void func_005c31d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005c31d0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005c31d4: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005c31d8: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005c31dc: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005c31e0: sq $s2, 0x20($sp)
    s3 = 0;                                                     // 0x005c31e4: move $s3, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005c31e8: sq $s1, 0x10($sp)
    goto label_0x5c3290;                                        // 0x005c31ec: b 0x5c3290
    *(vec128_t*)(sp) = s0;                                      // 0x005c31f0: sq $s0, 0($sp)
label_0x5c31f4:
    a0 = s3 << 3;                                               // 0x005c31f4: sll $a0, $s3, 3
    v1 = v1 + 0x2ab0;                                           // 0x005c31f8: addiu $v1, $v1, 0x2ab0
    s2 = 0;                                                     // 0x005c31fc: move $s2, $zero
    s1 = v1 + a0;                                               // 0x005c3200: addu $s1, $v1, $a0
    v1 = s2 << 2;                                               // 0x005c3204: sll $v1, $s2, 2
label_0x5c3208:
    s0 = s1 + v1;                                               // 0x005c3208: addu $s0, $s1, $v1
    s4 = *(int32_t*)(s0);                                       // 0x005c320c: lw $s4, 0($s0)
    if (s4 == 0) goto label_0x5c327c;                           // 0x005c3210: beqz $s4, 0x5c327c
    /* nop */                                                   // 0x005c3214: nop 
    a0 = g_0024b0c8;  // Global at 0x0024b0c8 (gp-0x6028)       // 0x005c3218: lw $a0, -0x6028($gp)
    at = 0x31 << 16;                                            // 0x005c321c: lui $at, 0x31
    v1 = g_003137ac;  // Global at 0x003137ac                   // 0x005c3220: lbu $v1, 0x37ac($at)
    a1 = *(uint16_t*)((a0) + 8);                                // 0x005c3224: lhu $a1, 8($a0)
    if (v1 == 0) goto label_0x5c3240;                           // 0x005c3228: beqz $v1, 0x5c3240
    a2 = *(uint16_t*)((s4) + 2);                                // 0x005c322c: lhu $a2, 2($s4)
    a0 = (unsigned)a2 >> 1;                                     // 0x005c3230: srl $a0, $a2, 1
    v1 = (unsigned)a1 >> 1;                                     // 0x005c3234: srl $v1, $a1, 1
    a2 = a0 & 0xffff;                                           // 0x005c3238: andi $a2, $a0, 0xffff
    a1 = v1 & 0xffff;                                           // 0x005c323c: andi $a1, $v1, 0xffff
label_0x5c3240:
    a0 = a2 & 0xffff;                                           // 0x005c3240: andi $a0, $a2, 0xffff
    v1 = a1 & 0xffff;                                           // 0x005c3244: andi $v1, $a1, 0xffff
    if (a0 != v1) goto label_0x5c3278;                          // 0x005c3248: bne $a0, $v1, 0x5c3278
    /* nop */                                                   // 0x005c324c: nop 
    a1 = (int64_t)s3 << 0x38;                                   // 0x005c3250: dsll32 $a1, $s3, 0x18
    a0 = s4;                                                    // 0x005c3254: move $a0, $s4
    func_0068f1d0();  // 68f1d0                                 // 0x005c3258: jal 0x68f1d0
    a1 = (int64_t)a1 >> 0x38;                                   // 0x005c325c: dsra32 $a1, $a1, 0x18
    s4 = s4 + 0x30;                                             // 0x005c3260: addiu $s4, $s4, 0x30
    v1 = 0 | 0xffff;                                            // 0x005c3264: ori $v1, $zero, 0xffff
    a0 = *(uint16_t*)((s4) + 2);                                // 0x005c3268: lhu $a0, 2($s4)
    if (a0 != v1) goto label_0x5c3278;                          // 0x005c326c: bne $a0, $v1, 0x5c3278
    /* nop */                                                   // 0x005c3270: nop 
    s4 = 0;                                                     // 0x005c3274: move $s4, $zero
label_0x5c3278:
    *(uint32_t*)(s0) = s4;                                      // 0x005c3278: sw $s4, 0($s0)
label_0x5c327c:
    s2 = s2 + 1;                                                // 0x005c327c: addiu $s2, $s2, 1
    v1 = (s2 < 2) ? 1 : 0;                                      // 0x005c3280: slti $v1, $s2, 2
    if (v1 != 0) goto label_0x5c3208;                           // 0x005c3284: bnez $v1, 0x5c3208
    v1 = s2 << 2;                                               // 0x005c3288: sll $v1, $s2, 2
    s3 = s3 + 1;                                                // 0x005c328c: addiu $s3, $s3, 1
label_0x5c3290:
    at = 0x36 << 16;                                            // 0x005c3290: lui $at, 0x36
    v1 = g_003617fc;  // Global at 0x003617fc                   // 0x005c3294: lh $v1, 0x17fc($at)
    v1 = (s3 < v1) ? 1 : 0;                                     // 0x005c3298: slt $v1, $s3, $v1
    if (v1 != 0) goto label_0x5c31f4;                           // 0x005c329c: bnez $v1, 0x5c31f4
    v1 = 0x36 << 16;                                            // 0x005c32a0: lui $v1, 0x36
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005c32a4: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005c32a8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005c32ac: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005c32b0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005c32b4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c32b8: lq $s0, 0($sp)
    return;                                                     // 0x005c32bc: jr $ra
    sp = sp + 0x60;                                             // 0x005c32c0: addiu $sp, $sp, 0x60
}