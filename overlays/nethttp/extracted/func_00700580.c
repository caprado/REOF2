void func_00700580() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00700580: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x00700584: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x00700588: sd $ra, 0x40($sp)
    func_006def58();  // 6def58                                 // 0x0070058c: jal 0x6def58
    a0 = 0x20;                                                  // 0x00700590: addiu $a0, $zero, 0x20
    s0 = v0;                                                    // 0x00700594: move $s0, $v0
    if (s0 != 0) goto label_0x7005c4;                           // 0x00700598: bnez $s0, 0x7005c4
    v0 = 0x56;                                                  // 0x0070059c: addiu $v0, $zero, 0x56
    a0 = 0xd;                                                   // 0x007005a0: addiu $a0, $zero, 0xd
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x007005a4: sw $v0, 0x2c($sp)
    a1 = 0xd0;                                                  // 0x007005a8: addiu $a1, $zero, 0xd0
    a2 = 0x21;                                                  // 0x007005ac: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x007005b0: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x007005b4: jal 0x6d3230
    t0 = 0;                                                     // 0x007005b8: move $t0, $zero
    goto label_0x700600;                                        // 0x007005bc: b 0x700600
    v0 = 0;                                                     // 0x007005c0: move $v0, $zero
label_0x7005c4:
    func_006d8018();  // 6d8018                                 // 0x007005c4: jal 0x6d8018
    a0 = 0;                                                     // 0x007005c8: move $a0, $zero
    *(uint32_t*)(s0) = v0;                                      // 0x007005cc: sw $v0, 0($s0)
    func_006bf4d8();  // 6bf4d8                                 // 0x007005d0: jal 0x6bf4d8
    a0 = 4;                                                     // 0x007005d4: addiu $a0, $zero, 4
    if (v0 != 0) goto label_0x7005e8;                           // 0x007005d8: bnez $v0, 0x7005e8
    *(uint32_t*)((s0) + 8) = v0;                                // 0x007005dc: sw $v0, 8($s0)
    goto label_0x700600;                                        // 0x007005e0: b 0x700600
    v0 = 0;                                                     // 0x007005e4: move $v0, $zero
label_0x7005e8:
    *(uint16_t*)((s0) + 4) = 0;                                 // 0x007005e8: sh $zero, 4($s0)
    v0 = s0;                                                    // 0x007005ec: move $v0, $s0
    *(uint16_t*)((s0) + 6) = 0;                                 // 0x007005f0: sh $zero, 6($s0)
    *(uint64_t*)((s0) + 0x10) = 0;                              // 0x007005f4: sd $zero, 0x10($s0)
    *(uint32_t*)((s0) + 0x18) = 0;                              // 0x007005f8: sw $zero, 0x18($s0)
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x007005fc: sw $zero, 0x1c($s0)
label_0x700600:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00700600: ld $ra, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x00700604: ld $s0, 0x30($sp)
    return;                                                     // 0x00700608: jr $ra
    sp = sp + 0x50;                                             // 0x0070060c: addiu $sp, $sp, 0x50
}