void func_007d3170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007d3170: addiu $sp, $sp, -0x20
    at = (a0 < 4) ? 1 : 0;                                      // 0x007d3174: slti $at, $a0, 4
    if (at == 0) goto label_0x7d3310;                           // 0x007d3178: beqz $at, 0x7d3310
    *(uint64_t*)(sp) = ra;                                      // 0x007d317c: sd $ra, 0($sp)
    if (a2 != 0) goto label_0x7d31f8;                           // 0x007d3180: bnez $a2, 0x7d31f8
    at = 0x7d << 16;                                            // 0x007d3184: lui $at, 0x7d
    a1 = a0 << 4;                                               // 0x007d3188: sll $a1, $a0, 4
    v1 = 0x48 << 16;                                            // 0x007d318c: lui $v1, 0x48
    a1 = a1 + a0;                                               // 0x007d3190: addu $a1, $a1, $a0
    v1 = 0x0047bf12;  // v1 + -0x40ee                           // 0x007d3194: addiu $v1, $v1, -0x40ee
    a1 = a1 << 8;                                               // 0x007d3198: sll $a1, $a1, 8
    v1 = v1 + a1;                                               // 0x007d319c: addu $v1, $v1, $a1
    a1 = *(uint16_t*)(v1);                                      // 0x007d31a0: lhu $a1, 0($v1)
    at = (a1 < 0x80) ? 1 : 0;                                   // 0x007d31a4: slti $at, $a1, 0x80
    if (at == 0) goto label_0x7d3310;                           // 0x007d31a8: beqz $at, 0x7d3310
    at = 0x49 << 16;                                            // 0x007d31ac: lui $at, 0x49
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x007d31b0: lbu $v1, 0x12bd($at)
    if (a0 != v1) goto label_0x7d3310;                          // 0x007d31b4: bne $a0, $v1, 0x7d3310
    a3 = 4;                                                     // 0x007d31b8: addiu $a3, $zero, 4
    *(uint8_t*)((sp) + 0x16) = a1;                              // 0x007d31bc: sb $a1, 0x16($sp)
    v0 = 8;                                                     // 0x007d31c0: addiu $v0, $zero, 8
    *(uint8_t*)((sp) + 0x10) = a3;                              // 0x007d31c4: sb $a3, 0x10($sp)
    *(uint8_t*)((sp) + 0x11) = v0;                              // 0x007d31c8: sb $v0, 0x11($sp)
    a0 = 7;                                                     // 0x007d31cc: addiu $a0, $zero, 7
    *(uint8_t*)((sp) + 0x12) = v1;                              // 0x007d31d0: sb $v1, 0x12($sp)
    a1 = sp + 0x10;                                             // 0x007d31d4: addiu $a1, $sp, 0x10
    *(uint8_t*)((sp) + 0x15) = v1;                              // 0x007d31d8: sb $v1, 0x15($sp)
    a2 = 0;                                                     // 0x007d31dc: move $a2, $zero
    *(uint8_t*)((sp) + 0x13) = a3;                              // 0x007d31e0: sb $a3, 0x13($sp)
    *(uint8_t*)((sp) + 0x14) = 0;                               // 0x007d31e4: sb $zero, 0x14($sp)
    func_007d4900();  // 7d4900                                 // 0x007d31e8: jal 0x7d4900
    *(uint8_t*)((sp) + 0x17) = 0;                               // 0x007d31ec: sb $zero, 0x17($sp)
    goto label_0x7d3314;                                        // 0x007d31f0: b 0x7d3314
    ra = *(int64_t*)(sp);                                       // 0x007d31f4: ld $ra, 0($sp)
label_0x7d31f8:
    v1 = g_007d7f75;  // Global at 0x007d7f75                   // 0x007d31f8: lb $v1, 0x7f75($at)
    if (v1 == 0) goto label_0x7d3310;                           // 0x007d31fc: beqz $v1, 0x7d3310
    a2 = 0x7d << 16;                                            // 0x007d3200: lui $a2, 0x7d
    a3 = a1 << 2;                                               // 0x007d3204: sll $a3, $a1, 2
    a2 = 0x007d7690;  // a2 + 0x7690                            // 0x007d3208: addiu $a2, $a2, 0x7690
    t0 = 0;                                                     // 0x007d320c: move $t0, $zero
    t1 = a2 + a3;                                               // 0x007d3210: addu $t1, $a2, $a3
    v1 = a0 & 0xff;                                             // 0x007d3214: andi $v1, $a0, 0xff
    goto label_0x7d3234;                                        // 0x007d3218: b 0x7d3234
    a3 = t1;                                                    // 0x007d321c: move $a3, $t1
label_0x7d3220:
    a2 = *(uint8_t*)(a3);                                       // 0x007d3220: lbu $a2, 0($a3)
    if (a2 == v1) goto label_0x7d3310;                          // 0x007d3224: beq $a2, $v1, 0x7d3310
    /* nop */                                                   // 0x007d3228: nop 
    t0 = t0 + 1;                                                // 0x007d322c: addiu $t0, $t0, 1
    a3 = a3 + 1;                                                // 0x007d3230: addiu $a3, $a3, 1
label_0x7d3234:
    a2 = (t0 < 4) ? 1 : 0;                                      // 0x007d3234: slti $a2, $t0, 4
    if (a2 != 0) goto label_0x7d3220;                           // 0x007d3238: bnez $a2, 0x7d3220
    /* nop */                                                   // 0x007d323c: nop 
    t0 = 0;                                                     // 0x007d3240: move $t0, $zero
    goto label_0x7d3268;                                        // 0x007d3244: b 0x7d3268
    a3 = 0xff;                                                  // 0x007d3248: addiu $a3, $zero, 0xff
label_0x7d324c:
    a2 = *(uint8_t*)(t1);                                       // 0x007d324c: lbu $a2, 0($t1)
    if (a2 != a3) goto label_0x7d3260;                          // 0x007d3250: bne $a2, $a3, 0x7d3260
    /* nop */                                                   // 0x007d3254: nop 
    goto label_0x7d3274;                                        // 0x007d3258: b 0x7d3274
    *(uint8_t*)(t1) = a0;                                       // 0x007d325c: sb $a0, 0($t1)
label_0x7d3260:
    t0 = t0 + 1;                                                // 0x007d3260: addiu $t0, $t0, 1
    t1 = t1 + 1;                                                // 0x007d3264: addiu $t1, $t1, 1
label_0x7d3268:
    a2 = (t0 < 4) ? 1 : 0;                                      // 0x007d3268: slti $a2, $t0, 4
    if (a2 != 0) goto label_0x7d324c;                           // 0x007d326c: bnez $a2, 0x7d324c
    /* nop */                                                   // 0x007d3270: nop 
label_0x7d3274:
    t0 = 0x7d << 16;                                            // 0x007d3274: lui $t0, 0x7d
    t1 = 0;                                                     // 0x007d3278: move $t1, $zero
    t0 = 0x007d7690;  // t0 + 0x7690                            // 0x007d327c: addiu $t0, $t0, 0x7690
    a3 = t0;                                                    // 0x007d3280: move $a3, $t0
    a2 = 0xff;                                                  // 0x007d3284: addiu $a2, $zero, 0xff
label_0x7d3288:
    if (t1 >= 0) goto label_0x7d3298;                           // 0x007d3288: bgez $t1, 0x7d3298
    t2 = t1 >> 2;                                               // 0x007d328c: sra $t2, $t1, 2
    a0 = t1 + 3;                                                // 0x007d3290: addiu $a0, $t1, 3
    t2 = a0 >> 2;                                               // 0x007d3294: sra $t2, $a0, 2
label_0x7d3298:
    if (t2 == a1) goto label_0x7d3300;                          // 0x007d3298: beq $t2, $a1, 0x7d3300
    /* nop */                                                   // 0x007d329c: nop 
    a0 = *(uint8_t*)(t0);                                       // 0x007d32a0: lbu $a0, 0($t0)
    if (a0 != v1) goto label_0x7d3300;                          // 0x007d32a4: bne $a0, $v1, 0x7d3300
    a0 = t2 << 2;                                               // 0x007d32a8: sll $a0, $t2, 2
    t3 = 0;                                                     // 0x007d32ac: move $t3, $zero
    goto label_0x7d32cc;                                        // 0x007d32b0: b 0x7d32cc
    t2 = a3 + a0;                                               // 0x007d32b4: addu $t2, $a3, $a0
label_0x7d32b8:
    a0 = *(uint8_t*)(t2);                                       // 0x007d32b8: lbu $a0, 0($t2)
    if (a0 == v1) goto label_0x7d32f4;                          // 0x007d32bc: beq $a0, $v1, 0x7d32f4
    a0 = (t3 < 3) ? 1 : 0;                                      // 0x007d32c0: slti $a0, $t3, 3
    t3 = t3 + 1;                                                // 0x007d32c4: addiu $t3, $t3, 1
    t2 = t2 + 1;                                                // 0x007d32c8: addiu $t2, $t2, 1
label_0x7d32cc:
    a0 = (t3 < 4) ? 1 : 0;                                      // 0x007d32cc: slti $a0, $t3, 4
    if (a0 != 0) goto label_0x7d32b8;                           // 0x007d32d0: bnez $a0, 0x7d32b8
    /* nop */                                                   // 0x007d32d4: nop 
    goto label_0x7d32f0;                                        // 0x007d32d8: b 0x7d32f0
    /* nop */                                                   // 0x007d32dc: nop 
label_0x7d32e0:
    a0 = *(uint8_t*)((t2) + 1);                                 // 0x007d32e0: lbu $a0, 1($t2)
    t3 = t3 + 1;                                                // 0x007d32e4: addiu $t3, $t3, 1
    *(uint8_t*)(t2) = a0;                                       // 0x007d32e8: sb $a0, 0($t2)
    t2 = t2 + 1;                                                // 0x007d32ec: addiu $t2, $t2, 1
label_0x7d32f0:
    a0 = (t3 < 3) ? 1 : 0;                                      // 0x007d32f0: slti $a0, $t3, 3
label_0x7d32f4:
    if (a0 != 0) goto label_0x7d32e0;                           // 0x007d32f4: bnez $a0, 0x7d32e0
    /* nop */                                                   // 0x007d32f8: nop 
    *(uint8_t*)(t2) = a2;                                       // 0x007d32fc: sb $a2, 0($t2)
label_0x7d3300:
    t1 = t1 + 1;                                                // 0x007d3300: addiu $t1, $t1, 1
    a0 = (t1 < 0x200) ? 1 : 0;                                  // 0x007d3304: slti $a0, $t1, 0x200
    if (a0 != 0) goto label_0x7d3288;                           // 0x007d3308: bnez $a0, 0x7d3288
    t0 = t0 + 1;                                                // 0x007d330c: addiu $t0, $t0, 1
label_0x7d3310:
    ra = *(int64_t*)(sp);                                       // 0x007d3310: ld $ra, 0($sp)
label_0x7d3314:
    return;                                                     // 0x007d3314: jr $ra
    sp = sp + 0x20;                                             // 0x007d3318: addiu $sp, $sp, 0x20
}