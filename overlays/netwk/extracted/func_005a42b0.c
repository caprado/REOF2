void func_005a42b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005a42b0: addiu $sp, $sp, -0x30
    a1 = 0;                                                     // 0x005a42b4: move $a1, $zero
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005a42b8: sd $ra, 0x20($sp)
    a2 = 0xfa0;                                                 // 0x005a42bc: addiu $a2, $zero, 0xfa0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005a42c0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a42c4: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005a42c8: move $s1, $a0
    *(uint16_t*)((a0) + 0xa) = 0;                               // 0x005a42cc: sh $zero, 0xa($a0)
    a0 = 0x69 << 16;                                            // 0x005a42d0: lui $a0, 0x69
    func_00107c70();  // 107c70                                 // 0x005a42d4: jal 0x107c70
    a0 = 0x00695410;  // a0 + 0x5410                            // 0x005a42d8: addiu $a0, $a0, 0x5410
    *(uint16_t*)((s1) + 8) = 0;                                 // 0x005a42dc: sh $zero, 8($s1)
    s0 = 0;                                                     // 0x005a42e0: move $s0, $zero
    v1 = s0 << 2;                                               // 0x005a42e4: sll $v1, $s0, 2
label_0x5a42e8:
    v0 = 0x60 << 16;                                            // 0x005a42e8: lui $v0, 0x60
    v1 = v1 + s0;                                               // 0x005a42ec: addu $v1, $v1, $s0
    v0 = 0x005fe6c0;  // v0 + -0x1940                           // 0x005a42f0: addiu $v0, $v0, -0x1940
    v1 = v1 << 3;                                               // 0x005a42f4: sll $v1, $v1, 3
    a1 = v0 + v1;                                               // 0x005a42f8: addu $a1, $v0, $v1
    v0 = *(int32_t*)((a1) + 0x24);                              // 0x005a42fc: lw $v0, 0x24($a1)
    if (v0 == 0) goto label_0x5a4310;                           // 0x005a4300: beqz $v0, 0x5a4310
    a0 = s1;                                                    // 0x005a4304: move $a0, $s1
    func_005a44a0();  // 5a44a0                                 // 0x005a4308: jal 0x5a44a0
    /* nop */                                                   // 0x005a430c: nop 
label_0x5a4310:
    s0 = s0 + 1;                                                // 0x005a4310: addiu $s0, $s0, 1
    v0 = (s0 < 0x64) ? 1 : 0;                                   // 0x005a4314: slti $v0, $s0, 0x64
    if (v0 != 0) goto label_0x5a42e8;                           // 0x005a4318: bnez $v0, 0x5a42e8
    v1 = s0 << 2;                                               // 0x005a431c: sll $v1, $s0, 2
    s0 = 0;                                                     // 0x005a4320: move $s0, $zero
    v1 = s0 << 2;                                               // 0x005a4324: sll $v1, $s0, 2
label_0x5a4328:
    v0 = 0x60 << 16;                                            // 0x005a4328: lui $v0, 0x60
    v1 = v1 + s0;                                               // 0x005a432c: addu $v1, $v1, $s0
    v0 = 0x005fe6c0;  // v0 + -0x1940                           // 0x005a4330: addiu $v0, $v0, -0x1940
    v1 = v1 << 3;                                               // 0x005a4334: sll $v1, $v1, 3
    a1 = v0 + v1;                                               // 0x005a4338: addu $a1, $v0, $v1
    v0 = *(int32_t*)((a1) + 0x24);                              // 0x005a433c: lw $v0, 0x24($a1)
    if (v0 != 0) goto label_0x5a435c;                           // 0x005a4340: bnez $v0, 0x5a435c
    /* nop */                                                   // 0x005a4344: nop 
    v0 = *(int32_t*)((a1) + 0x20);                              // 0x005a4348: lw $v0, 0x20($a1)
    if (v0 == 0) goto label_0x5a435c;                           // 0x005a434c: beqz $v0, 0x5a435c
    a0 = s1;                                                    // 0x005a4350: move $a0, $s1
    func_005a44a0();  // 5a44a0                                 // 0x005a4354: jal 0x5a44a0
    /* nop */                                                   // 0x005a4358: nop 
label_0x5a435c:
    s0 = s0 + 1;                                                // 0x005a435c: addiu $s0, $s0, 1
    v0 = (s0 < 0x64) ? 1 : 0;                                   // 0x005a4360: slti $v0, $s0, 0x64
    if (v0 != 0) goto label_0x5a4328;                           // 0x005a4364: bnez $v0, 0x5a4328
    v1 = s0 << 2;                                               // 0x005a4368: sll $v1, $s0, 2
    v0 = *(uint8_t*)(s1);                                       // 0x005a436c: lbu $v0, 0($s1)
    a0 = s1;                                                    // 0x005a4370: move $a0, $s1
    v0 = v0 + 1;                                                // 0x005a4374: addiu $v0, $v0, 1
    func_005a45c0();  // 5a45c0                                 // 0x005a4378: jal 0x5a45c0
    *(uint8_t*)(s1) = v0;                                       // 0x005a437c: sb $v0, 0($s1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005a4380: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005a4384: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005a4388: lq $s0, 0($sp)
    return;                                                     // 0x005a438c: jr $ra
    sp = sp + 0x30;                                             // 0x005a4390: addiu $sp, $sp, 0x30
}