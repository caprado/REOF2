/** @category game/entity @status complete @author caprado */
void func_005a4180() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x005a4180: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x005a4184: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005a4188: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005a418c: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005a4190: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005a4194: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a4198: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a419c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a41a0: sq $s0, 0($sp)
    s5 = *(int32_t*)((a0) + 0x34);                              // 0x005a41a4: lw $s5, 0x34($a0)
    s3 = *(int32_t*)((s5) + 4);                                 // 0x005a41a8: lw $s3, 4($s5)
    v1 = *(int32_t*)(s3);                                       // 0x005a41ac: lw $v1, 0($s3)
    if (v1 == 0) goto label_0x5a423c;                           // 0x005a41b0: beqz $v1, 0x5a423c
    s4 = *(int32_t*)(s5);                                       // 0x005a41b4: lw $s4, 0($s5)
    s2 = a1 & 0xffff;                                           // 0x005a41b8: andi $s2, $a1, 0xffff
    goto label_0x5a4228;                                        // 0x005a41bc: b 0x5a4228
    s6 = 0;                                                     // 0x005a41c0: move $s6, $zero
label_0x5a41c4:
    a0 = v1 << 2;                                               // 0x005a41c4: sll $a0, $v1, 2
    s1 = s4 + a0;                                               // 0x005a41c8: addu $s1, $s4, $a0
    a1 = *(int32_t*)(s1);                                       // 0x005a41cc: lw $a1, 0($s1)
    v1 = *(uint16_t*)((a1) + 0xc6);                             // 0x005a41d0: lhu $v1, 0xc6($a1)
    if (s2 != v1) goto label_0x5a4224;                          // 0x005a41d4: bne $s2, $v1, 0x5a4224
    v1 = s6 + 1;                                                // 0x005a41d8: addiu $v1, $s6, 1
    s0 = s3 + a0;                                               // 0x005a41dc: addu $s0, $s3, $a0
    a1 = a1 + 0x40;                                             // 0x005a41e0: addiu $a1, $a1, 0x40
    v0 = *(int32_t*)(s0);                                       // 0x005a41e4: lw $v0, 0($s0)
    func_001912b0();  // 1912b0                                 // 0x005a41e8: jal 0x1912b0
    a0 = v0 + 0x40;                                             // 0x005a41ec: addiu $a0, $v0, 0x40
    a0 = *(int32_t*)(s1);                                       // 0x005a41f0: lw $a0, 0($s1)
    v1 = *(int32_t*)(s0);                                       // 0x005a41f4: lw $v1, 0($s0)
    FPU_F0 = *(float*)((a0) + 0x104);  // Load float            // 0x005a41f8: lwc1 $f0, 0x104($a0)
    *(float*)((v1) + 0x104) = FPU_F0;  // Store float           // 0x005a41fc: swc1 $f0, 0x104($v1)
    a0 = *(int32_t*)(s1);                                       // 0x005a4200: lw $a0, 0($s1)
    v1 = *(int32_t*)(s0);                                       // 0x005a4204: lw $v1, 0($s0)
    FPU_F0 = *(float*)((a0) + 0x108);  // Load float            // 0x005a4208: lwc1 $f0, 0x108($a0)
    *(float*)((v1) + 0x108) = FPU_F0;  // Store float           // 0x005a420c: swc1 $f0, 0x108($v1)
    a0 = *(int32_t*)(s1);                                       // 0x005a4210: lw $a0, 0($s1)
    v1 = *(int32_t*)(s0);                                       // 0x005a4214: lw $v1, 0($s0)
    FPU_F0 = *(float*)((a0) + 0x10c);  // Load float            // 0x005a4218: lwc1 $f0, 0x10c($a0)
    *(float*)((v1) + 0x10c) = FPU_F0;  // Store float           // 0x005a421c: swc1 $f0, 0x10c($v1)
    v1 = s6 + 1;                                                // 0x005a4220: addiu $v1, $s6, 1
label_0x5a4224:
    s6 = v1 & 0xff;                                             // 0x005a4224: andi $s6, $v1, 0xff
label_0x5a4228:
    v1 = *(uint16_t*)((s5) + 0x816);                            // 0x005a4228: lhu $v1, 0x816($s5)
    a0 = s6 & 0xff;                                             // 0x005a422c: andi $a0, $s6, 0xff
    v1 = (a0 < v1) ? 1 : 0;                                     // 0x005a4230: slt $v1, $a0, $v1
    if (v1 != 0) goto label_0x5a41c4;                           // 0x005a4234: bnez $v1, 0x5a41c4
    v1 = s6 & 0xff;                                             // 0x005a4238: andi $v1, $s6, 0xff
label_0x5a423c:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x005a423c: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005a4240: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005a4244: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005a4248: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005a424c: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a4250: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a4254: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a4258: lq $s0, 0($sp)
    return;                                                     // 0x005a425c: jr $ra
    sp = sp + 0x80;                                             // 0x005a4260: addiu $sp, $sp, 0x80
}