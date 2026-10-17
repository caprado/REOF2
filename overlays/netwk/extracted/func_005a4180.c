void func_005a4180() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005a4180: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005a4184: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005a4188: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005a418c: sq $s3, 0x30($sp)
    s4 = 0;                                                     // 0x005a4190: move $s4, $zero
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005a4194: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a4198: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a419c: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x005a41a0: sb $zero, 1($a0)
    *(uint8_t*)((a0) + 0xe) = 0;                                // 0x005a41a4: sb $zero, 0xe($a0)
    *(uint8_t*)((a0) + 0xf) = 0;                                // 0x005a41a8: sb $zero, 0xf($a0)
    *(uint8_t*)((a0) + 0x10) = 0;                               // 0x005a41ac: sb $zero, 0x10($a0)
    *(uint8_t*)((a0) + 0x11) = 0;                               // 0x005a41b0: sb $zero, 0x11($a0)
    a0 = s4 << 2;                                               // 0x005a41b4: sll $a0, $s4, 2
label_0x5a41b8:
    v1 = 0x69 << 16;                                            // 0x005a41b8: lui $v1, 0x69
    a0 = a0 + s4;                                               // 0x005a41bc: addu $a0, $a0, $s4
    v1 = 0x00695410;  // v1 + 0x5410                            // 0x005a41c0: addiu $v1, $v1, 0x5410
    a0 = a0 << 3;                                               // 0x005a41c4: sll $a0, $a0, 3
    s1 = v1 + a0;                                               // 0x005a41c8: addu $s1, $v1, $a0
    v1 = *(int32_t*)((s1) + 0x24);                              // 0x005a41cc: lw $v1, 0x24($s1)
    v1 = v1 & 0x80;                                             // 0x005a41d0: andi $v1, $v1, 0x80
    if (v1 == 0) goto label_0x5a421c;                           // 0x005a41d4: beqz $v1, 0x5a421c
    s0 = s1 + 0x24;                                             // 0x005a41d8: addiu $s0, $s1, 0x24
    s2 = 0x60 << 16;                                            // 0x005a41dc: lui $s2, 0x60
    s3 = 0;                                                     // 0x005a41e0: move $s3, $zero
    s2 = 0x005fe6c0;  // s2 + -0x1940                           // 0x005a41e4: addiu $s2, $s2, -0x1940
label_0x5a41e8:
    a0 = s2;                                                    // 0x005a41e8: move $a0, $s2
    a1 = s1;                                                    // 0x005a41ec: move $a1, $s1
    func_0010b0e8();  // 10b0e8                                 // 0x005a41f0: jal 0x10b0e8
    a2 = 8;                                                     // 0x005a41f4: addiu $a2, $zero, 8
    if (v0 != 0) goto label_0x5a420c;                           // 0x005a41f8: bnez $v0, 0x5a420c
    /* nop */                                                   // 0x005a41fc: nop 
    v1 = *(int32_t*)(s0);                                       // 0x005a4200: lw $v1, 0($s0)
    v1 = v1 & 0x7f;                                             // 0x005a4204: andi $v1, $v1, 0x7f
    *(uint32_t*)((s2) + 0x24) = v1;                             // 0x005a4208: sw $v1, 0x24($s2)
label_0x5a420c:
    s3 = s3 + 1;                                                // 0x005a420c: addiu $s3, $s3, 1
    v1 = (s3 < 0x64) ? 1 : 0;                                   // 0x005a4210: slti $v1, $s3, 0x64
    if (v1 != 0) goto label_0x5a41e8;                           // 0x005a4214: bnez $v1, 0x5a41e8
    s2 = s2 + 0x28;                                             // 0x005a4218: addiu $s2, $s2, 0x28
label_0x5a421c:
    s4 = s4 + 1;                                                // 0x005a421c: addiu $s4, $s4, 1
    v1 = (s4 < 0x64) ? 1 : 0;                                   // 0x005a4220: slti $v1, $s4, 0x64
    if (v1 != 0) goto label_0x5a41b8;                           // 0x005a4224: bnez $v1, 0x5a41b8
    a0 = s4 << 2;                                               // 0x005a4228: sll $a0, $s4, 2
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005a422c: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005a4230: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005a4234: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005a4238: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a423c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a4240: lq $s0, 0($sp)
    return;                                                     // 0x005a4244: jr $ra
    sp = sp + 0x60;                                             // 0x005a4248: addiu $sp, $sp, 0x60
}