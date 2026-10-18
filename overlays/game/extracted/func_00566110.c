/** @category game/state @status complete @author caprado */
void func_00566110() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00566110: addiu $sp, $sp, -0x50
    v0 = 3;                                                     // 0x00566114: addiu $v0, $zero, 3
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00566118: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0056611c: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00566120: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00566124: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00566128: sq $s0, 0($sp)
    v1 = *(int32_t*)(a0);                                       // 0x0056612c: lw $v1, 0($a0)
    s2 = *(int32_t*)((a0) + 4);                                 // 0x00566130: lw $s2, 4($a0)
    if (v1 != v0) goto label_0x566144;                          // 0x00566134: bne $v1, $v0, 0x566144
    s1 = a0 + 8;                                                // 0x00566138: addiu $s1, $a0, 8
    if (s2 != 0) goto label_0x56614c;                           // 0x0056613c: bnez $s2, 0x56614c
    s3 = 0;                                                     // 0x00566140: move $s3, $zero
label_0x566144:
    goto label_0x566224;                                        // 0x00566144: b 0x566224
    v0 = 0;                                                     // 0x00566148: move $v0, $zero
label_0x56614c:
    goto label_0x566218;                                        // 0x0056614c: b 0x566218
    v0 = (s3 < s2) ? 1 : 0;                                     // 0x00566150: slt $v0, $s3, $s2
label_0x566154:
    a0 = 0;                                                     // 0x00566154: move $a0, $zero
    goto label_0x566200;                                        // 0x00566158: b 0x566200
    s0 = s0 + 0x7b40;                                           // 0x0056615c: addiu $s0, $s0, 0x7b40
label_0x566160:
    v0 = *(int8_t*)(s0);                                        // 0x00566160: lb $v0, 0($s0)
    if (v0 == 0) goto label_0x5661f8;                           // 0x00566164: beqz $v0, 0x5661f8
    /* nop */                                                   // 0x00566168: nop 
    v1 = *(uint16_t*)((s0) + 4);                                // 0x0056616c: lhu $v1, 4($s0)
    v0 = *(uint16_t*)((s1) + 2);                                // 0x00566170: lhu $v0, 2($s1)
    if (v1 != v0) goto label_0x5661f8;                          // 0x00566174: bne $v1, $v0, 0x5661f8
    /* nop */                                                   // 0x00566178: nop 
    v0 = *(uint16_t*)(s1);                                      // 0x0056617c: lhu $v0, 0($s1)
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x00566180: sb $v0, 1($s0)
    FPU_F2 = *(float*)((s1) + 4);  // Load float                // 0x00566184: lwc1 $f2, 4($s1)
    FPU_F1 = *(float*)((s1) + 8);  // Load float                // 0x00566188: lwc1 $f1, 8($s1)
    FPU_F0 = *(float*)((s1) + 0xc);  // Load float              // 0x0056618c: lwc1 $f0, 0xc($s1)
    *(float*)((s0) + 8) = FPU_F2;  // Store float               // 0x00566190: swc1 $f2, 8($s0)
    *(float*)((s0) + 0xc) = FPU_F1;  // Store float             // 0x00566194: swc1 $f1, 0xc($s0)
    *(float*)((s0) + 0x10) = FPU_F0;  // Store float            // 0x00566198: swc1 $f0, 0x10($s0)
    v0 = *(uint16_t*)((s1) + 0x10);                             // 0x0056619c: lhu $v0, 0x10($s1)
    *(uint16_t*)((s0) + 0x14) = v0;                             // 0x005661a0: sh $v0, 0x14($s0)
    v0 = *(uint16_t*)((s1) + 0x12);                             // 0x005661a4: lhu $v0, 0x12($s1)
    *(uint16_t*)((s0) + 0x16) = v0;                             // 0x005661a8: sh $v0, 0x16($s0)
    v0 = *(uint8_t*)((s1) + 0x14);                              // 0x005661ac: lbu $v0, 0x14($s1)
    *(uint8_t*)((s0) + 0x2c) = v0;                              // 0x005661b0: sb $v0, 0x2c($s0)
    v0 = *(uint8_t*)((s1) + 0x15);                              // 0x005661b4: lbu $v0, 0x15($s1)
    *(uint8_t*)((s0) + 0x2d) = v0;                              // 0x005661b8: sb $v0, 0x2d($s0)
    v0 = *(uint16_t*)((s1) + 0x16);                             // 0x005661bc: lhu $v0, 0x16($s1)
    *(uint16_t*)((s0) + 0x2e) = v0;                             // 0x005661c0: sh $v0, 0x2e($s0)
    FPU_F2 = *(float*)((s1) + 0x18);  // Load float             // 0x005661c4: lwc1 $f2, 0x18($s1)
    FPU_F1 = *(float*)((s1) + 0x1c);  // Load float             // 0x005661c8: lwc1 $f1, 0x1c($s1)
    FPU_F0 = *(float*)((s1) + 0x20);  // Load float             // 0x005661cc: lwc1 $f0, 0x20($s1)
    *(float*)((s0) + 0x30) = FPU_F2;  // Store float            // 0x005661d0: swc1 $f2, 0x30($s0)
    *(float*)((s0) + 0x34) = FPU_F1;  // Store float            // 0x005661d4: swc1 $f1, 0x34($s0)
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x005661d8: swc1 $f0, 0x38($s0)
    v0 = *(int32_t*)((s0) + 0x18);                              // 0x005661dc: lw $v0, 0x18($s0)
    v0 = v0 | 1;                                                // 0x005661e0: ori $v0, $v0, 1
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x005661e4: sw $v0, 0x18($s0)
    func_00588bf0();  // 588bf0                                 // 0x005661e8: jal 0x588bf0
    a0 = *(int16_t*)((s0) + 6);                                 // 0x005661ec: lh $a0, 6($s0)
    goto label_0x56620c;                                        // 0x005661f0: b 0x56620c
    *(uint8_t*)((s0) + 0x2b) = v0;                              // 0x005661f4: sb $v0, 0x2b($s0)
label_0x5661f8:
    a0 = a0 + 1;                                                // 0x005661f8: addiu $a0, $a0, 1
    s0 = s0 + 0x3c;                                             // 0x005661fc: addiu $s0, $s0, 0x3c
label_0x566200:
    v0 = (a0 < 0x100) ? 1 : 0;                                  // 0x00566200: slti $v0, $a0, 0x100
    if (v0 != 0) goto label_0x566160;                           // 0x00566204: bnez $v0, 0x566160
    /* nop */                                                   // 0x00566208: nop 
label_0x56620c:
    s3 = s3 + 1;                                                // 0x0056620c: addiu $s3, $s3, 1
    s1 = s1 + 0x24;                                             // 0x00566210: addiu $s1, $s1, 0x24
    v0 = (s3 < s2) ? 1 : 0;                                     // 0x00566214: slt $v0, $s3, $s2
label_0x566218:
    if (v0 != 0) goto label_0x566154;                           // 0x00566218: bnez $v0, 0x566154
    s0 = 0x39 << 16;                                            // 0x0056621c: lui $s0, 0x39
    v0 = 1;                                                     // 0x00566220: addiu $v0, $zero, 1
label_0x566224:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00566224: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00566228: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0056622c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00566230: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00566234: lq $s0, 0($sp)
    return;                                                     // 0x00566238: jr $ra
    sp = sp + 0x50;                                             // 0x0056623c: addiu $sp, $sp, 0x50
}