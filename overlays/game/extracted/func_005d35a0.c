void func_005d35a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005d35a0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005d35a4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005d35a8: sq $s1, 0x10($sp)
    if (a0 < 0) goto label_0x5d35c0;                            // 0x005d35ac: bltz $a0, 0x5d35c0
    *(vec128_t*)(sp) = s0;                                      // 0x005d35b0: sq $s0, 0($sp)
    at = (a0 < 0x11) ? 1 : 0;                                   // 0x005d35b4: slti $at, $a0, 0x11
    if (at != 0) goto label_0x5d35c8;                           // 0x005d35b8: bnez $at, 0x5d35c8
    /* nop */                                                   // 0x005d35bc: nop 
label_0x5d35c0:
    goto label_0x5d361c;                                        // 0x005d35c0: b 0x5d361c
    v0 = 0;                                                     // 0x005d35c4: move $v0, $zero
label_0x5d35c8:
    v1 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d35c8: lw $v1, -0x6000($gp)
    v0 = a0 << 8;                                               // 0x005d35cc: sll $v0, $a0, 8
    s1 = *(int32_t*)((v1) + 0xb4);                              // 0x005d35d0: lw $s1, 0xb4($v1)
    s0 = v1 + 0x218;                                            // 0x005d35d4: addiu $s0, $v1, 0x218
    s1 = s1 + v0;                                               // 0x005d35d8: addu $s1, $s1, $v0
    func_0010ae00();  // 10ae00                                 // 0x005d35dc: jal 0x10ae00
    a0 = s1;                                                    // 0x005d35e0: move $a0, $s1
    goto label_0x5d3604;                                        // 0x005d35e4: b 0x5d3604
    a0 = 0;                                                     // 0x005d35e8: move $a0, $zero
label_0x5d35ec:
    v1 = *(int8_t*)(s1);                                        // 0x005d35ec: lb $v1, 0($s1)
    a0 = a0 + 1;                                                // 0x005d35f0: addiu $a0, $a0, 1
    v1 = v1 ^ 0xff;                                             // 0x005d35f4: xori $v1, $v1, 0xff
    s1 = s1 + 1;                                                // 0x005d35f8: addiu $s1, $s1, 1
    *(uint8_t*)(s0) = v1;                                       // 0x005d35fc: sb $v1, 0($s0)
    s0 = s0 + 1;                                                // 0x005d3600: addiu $s0, $s0, 1
label_0x5d3604:
    v1 = (a0 < v0) ? 1 : 0;                                     // 0x005d3604: slt $v1, $a0, $v0
    if (v1 != 0) goto label_0x5d35ec;                           // 0x005d3608: bnez $v1, 0x5d35ec
    /* nop */                                                   // 0x005d360c: nop 
    *(uint8_t*)(s0) = 0;                                        // 0x005d3610: sb $zero, 0($s0)
    v0 = g_0024b0f0;  // Global at 0x0024b0f0 (gp-0x6000)       // 0x005d3614: lw $v0, -0x6000($gp)
    v0 = v0 + 0x218;                                            // 0x005d3618: addiu $v0, $v0, 0x218
label_0x5d361c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005d361c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005d3620: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d3624: lq $s0, 0($sp)
    return;                                                     // 0x005d3628: jr $ra
    sp = sp + 0x30;                                             // 0x005d362c: addiu $sp, $sp, 0x30
}