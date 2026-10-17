void func_005cc840() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005cc840: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005cc844: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005cc848: sq $s0, 0($sp)
    v0 = *(int8_t*)((a1) + 0xdd7);                              // 0x005cc84c: lb $v0, 0xdd7($a1)
    if (v0 >= 0) goto label_0x5cc884;                           // 0x005cc850: bgez $v0, 0x5cc884
    s0 = a0;                                                    // 0x005cc854: move $s0, $a0
    a0 = *(int16_t*)((a1) + 0xdd2);                             // 0x005cc858: lh $a0, 0xdd2($a1)
    if (a0 >= 0) goto label_0x5cc86c;                           // 0x005cc85c: bgez $a0, 0x5cc86c
    v1 = a0 << 4;                                               // 0x005cc860: sll $v1, $a0, 4
    goto label_0x5cc8cc;                                        // 0x005cc864: b 0x5cc8cc
    v0 = 0;                                                     // 0x005cc868: move $v0, $zero
label_0x5cc86c:
    v0 = 0x48 << 16;                                            // 0x005cc86c: lui $v0, 0x48
    v1 = v1 + a0;                                               // 0x005cc870: addu $v1, $v1, $a0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x005cc874: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x005cc878: sll $v1, $v1, 8
    goto label_0x5cc89c;                                        // 0x005cc87c: b 0x5cc89c
    v0 = v0 + v1;                                               // 0x005cc880: addu $v0, $v0, $v1
label_0x5cc884:
    func_00662190();  // 662190                                 // 0x005cc884: jal 0x662190
    a0 = *(int16_t*)((a1) + 0xdd2);                             // 0x005cc888: lh $a0, 0xdd2($a1)
    if (v0 != 0) goto label_0x5cc89c;                           // 0x005cc88c: bnez $v0, 0x5cc89c
    /* nop */                                                   // 0x005cc890: nop 
    goto label_0x5cc8cc;                                        // 0x005cc894: b 0x5cc8cc
    v0 = 0;                                                     // 0x005cc898: move $v0, $zero
label_0x5cc89c:
    v1 = *(int32_t*)((s0) + 4);                                 // 0x005cc89c: lw $v1, 4($s0)
    if (v1 == 0) goto label_0x5cc8bc;                           // 0x005cc8a0: beqz $v1, 0x5cc8bc
    /* nop */                                                   // 0x005cc8a4: nop 
    v1 = *(uint16_t*)((s0) + 2);                                // 0x005cc8a8: lhu $v1, 2($s0)
    v0 = *(uint8_t*)((v0) + 0x54b);                             // 0x005cc8ac: lbu $v0, 0x54b($v0)
    v0 = v1 ^ v0;                                               // 0x005cc8b0: xor $v0, $v1, $v0
    goto label_0x5cc8cc;                                        // 0x005cc8b4: b 0x5cc8cc
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x005cc8b8: sltiu $v0, $v0, 1
label_0x5cc8bc:
    v1 = *(uint16_t*)((s0) + 2);                                // 0x005cc8bc: lhu $v1, 2($s0)
    v0 = *(uint8_t*)((v0) + 0x54b);                             // 0x005cc8c0: lbu $v0, 0x54b($v0)
    v0 = v1 ^ v0;                                               // 0x005cc8c4: xor $v0, $v1, $v0
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x005cc8c8: sltu $v0, $zero, $v0
label_0x5cc8cc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005cc8cc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005cc8d0: lq $s0, 0($sp)
    return;                                                     // 0x005cc8d4: jr $ra
    sp = sp + 0x20;                                             // 0x005cc8d8: addiu $sp, $sp, 0x20
}