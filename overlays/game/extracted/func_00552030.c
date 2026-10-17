void func_00552030() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00552030: addiu $sp, $sp, -0x70
    at = 0x31 << 16;                                            // 0x00552034: lui $at, 0x31
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00552038: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x0055203c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00552040: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x00552044: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00552048: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x0055204c: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00552050: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x00552054: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00552058: sq $s1, 0x10($sp)
    s2 = a3;                                                    // 0x0055205c: move $s2, $a3
    *(vec128_t*)(sp) = s0;                                      // 0x00552060: sq $s0, 0($sp)
    s1 = t0;                                                    // 0x00552064: move $s1, $t0
    a0 = *(uint16_t*)((a0) + 0x1e2);                            // 0x00552068: lhu $a0, 0x1e2($a0)
    v1 = g_003137bc;  // Global at 0x003137bc                   // 0x0055206c: lhu $v1, 0x37bc($at)
    if (a0 != v1) goto label_0x552180;                          // 0x00552070: bne $a0, $v1, 0x552180
    s0 = t1;                                                    // 0x00552074: move $s0, $t1
    v1 = s1 & 0xff;                                             // 0x00552078: andi $v1, $s1, 0xff
    at = (v1 < 0xb) ? 1 : 0;                                    // 0x0055207c: slti $at, $v1, 0xb
    if (at == 0) goto label_0x552180;                           // 0x00552080: beqz $at, 0x552180
    a0 = 1;                                                     // 0x00552084: addiu $a0, $zero, 1
    func_005517e0();  // 5517e0                                 // 0x00552088: jal 0x5517e0
    /* nop */                                                   // 0x0055208c: nop 
    if (v0 == 0) goto label_0x552180;                           // 0x00552090: beqz $v0, 0x552180
    v1 = 1;                                                     // 0x00552094: addiu $v1, $zero, 1
    t0 = 0x55 << 16;                                            // 0x00552098: lui $t0, 0x55
    *(uint8_t*)(v0) = v1;                                       // 0x0055209c: sb $v1, 0($v0)
    a0 = 9;                                                     // 0x005520a0: addiu $a0, $zero, 9
    v1 = s1 & 0xff;                                             // 0x005520a4: andi $v1, $s1, 0xff
    *(uint8_t*)((v0) + 2) = a0;                                 // 0x005520a8: sb $a0, 2($v0)
    a1 = v1 << 2;                                               // 0x005520ac: sll $a1, $v1, 2
    *(uint8_t*)((v0) + 3) = s1;                                 // 0x005520b0: sb $s1, 3($v0)
    v1 = 0x71 << 16;                                            // 0x005520b4: lui $v1, 0x71
    t0 = 0x00552320;  // t0 + 0x2320                            // 0x005520b8: addiu $t0, $t0, 0x2320
    v1 = 0x00717590;  // v1 + 0x7590                            // 0x005520bc: addiu $v1, $v1, 0x7590
    a3 = 0x40;                                                  // 0x005520c0: addiu $a3, $zero, 0x40
    a0 = v1 + a1;                                               // 0x005520c4: addu $a0, $v1, $a1
    a2 = v0 + 0x50;                                             // 0x005520c8: addiu $a2, $v0, 0x50
    t2 = *(int8_t*)(a0);                                        // 0x005520cc: lb $t2, 0($a0)
    v1 = 0x71 << 16;                                            // 0x005520d0: lui $v1, 0x71
    v1 = 0x00717591;  // v1 + 0x7591                            // 0x005520d4: addiu $v1, $v1, 0x7591
    t1 = v1 + a1;                                               // 0x005520d8: addu $t1, $v1, $a1
    v1 = 0xb4;                                                  // 0x005520dc: addiu $v1, $zero, 0xb4
    a1 = 8;                                                     // 0x005520e0: addiu $a1, $zero, 8
    *(uint8_t*)((v0) + 4) = t2;                                 // 0x005520e4: sb $t2, 4($v0)
    a0 = 0x34 << 16;                                            // 0x005520e8: lui $a0, 0x34
    *(uint8_t*)((v0) + 5) = s0;                                 // 0x005520ec: sb $s0, 5($v0)
    a0 = 0x00345030;  // a0 + 0x5030                            // 0x005520f0: addiu $a0, $a0, 0x5030
    t1 = *(int8_t*)(t1);                                        // 0x005520f4: lb $t1, 0($t1)
    *(uint8_t*)((v0) + 0x30) = t1;                              // 0x005520f8: sb $t1, 0x30($v0)
    *(uint32_t*)((v0) + 0x14) = t0;                             // 0x005520fc: sw $t0, 0x14($v0)
    *(uint32_t*)((v0) + 0x18) = a0;                             // 0x00552100: sw $a0, 0x18($v0)
    *(uint32_t*)((v0) + 0x28) = s5;                             // 0x00552104: sw $s5, 0x28($v0)
    *(uint32_t*)((v0) + 0x24) = s5;                             // 0x00552108: sw $s5, 0x24($v0)
    a0 = g_0024af5c;  // Global at 0x0024af5c (gp-0x6194)       // 0x0055210c: lh $a0, -0x6194($gp)
    a0 = a3 - a0;                                               // 0x00552110: subu $a0, $a3, $a0
    *(uint8_t*)((v0) + 0x31) = a0;                              // 0x00552114: sb $a0, 0x31($v0)
    *(uint16_t*)((v0) + 0x12) = v1;                             // 0x00552118: sh $v1, 0x12($v0)
    FPU_F2 = *(float*)(s3);  // Load float                      // 0x0055211c: lwc1 $f2, 0($s3)
    FPU_F1 = *(float*)((s3) + 4);  // Load float                // 0x00552120: lwc1 $f1, 4($s3)
    FPU_F0 = *(float*)((s3) + 8);  // Load float                // 0x00552124: lwc1 $f0, 8($s3)
    *(float*)((v0) + 0x38) = FPU_F2;  // Store float            // 0x00552128: swc1 $f2, 0x38($v0)
    *(float*)((v0) + 0x3c) = FPU_F1;  // Store float            // 0x0055212c: swc1 $f1, 0x3c($v0)
    *(float*)((v0) + 0x40) = FPU_F0;  // Store float            // 0x00552130: swc1 $f0, 0x40($v0)
    t0 = *(int16_t*)(s2);                                       // 0x00552134: lh $t0, 0($s2)
    a3 = *(int16_t*)((s2) + 2);                                 // 0x00552138: lh $a3, 2($s2)
    a0 = *(int16_t*)((s2) + 4);                                 // 0x0055213c: lh $a0, 4($s2)
    v1 = *(int16_t*)((s2) + 6);                                 // 0x00552140: lh $v1, 6($s2)
    *(uint16_t*)((v0) + 0x90) = t0;                             // 0x00552144: sh $t0, 0x90($v0)
    *(uint16_t*)((v0) + 0x92) = a3;                             // 0x00552148: sh $a3, 0x92($v0)
    *(uint16_t*)((v0) + 0x94) = a0;                             // 0x0055214c: sh $a0, 0x94($v0)
    *(uint16_t*)((v0) + 0x96) = v1;                             // 0x00552150: sh $v1, 0x96($v0)
label_0x552154:
    a0 = *(int32_t*)(s4);                                       // 0x00552154: lw $a0, 0($s4)
    a1 = a1 + -1;                                               // 0x00552158: addiu $a1, $a1, -1
    v1 = *(int32_t*)((s4) + 4);                                 // 0x0055215c: lw $v1, 4($s4)
    *(uint32_t*)(a2) = a0;                                      // 0x00552160: sw $a0, 0($a2)
    s4 = s4 + 8;                                                // 0x00552164: addiu $s4, $s4, 8
    *(uint32_t*)((a2) + 4) = v1;                                // 0x00552168: sw $v1, 4($a2)
    if (a1 > 0) goto label_0x552154;                            // 0x0055216c: bgtz $a1, 0x552154
    a2 = a2 + 8;                                                // 0x00552170: addiu $a2, $a2, 8
    *(uint32_t*)((v0) + 0xc4) = 0;                              // 0x00552174: sw $zero, 0xc4($v0)
    *(uint32_t*)((v0) + 0xc0) = 0;                              // 0x00552178: sw $zero, 0xc0($v0)
    *(uint32_t*)((v0) + 0xc8) = 0;                              // 0x0055217c: sw $zero, 0xc8($v0)
label_0x552180:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00552180: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00552184: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00552188: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0055218c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00552190: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00552194: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00552198: lq $s0, 0($sp)
    return;                                                     // 0x0055219c: jr $ra
    sp = sp + 0x70;                                             // 0x005521a0: addiu $sp, $sp, 0x70
}