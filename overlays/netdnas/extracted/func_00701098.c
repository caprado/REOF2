void func_00701098() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x00701098: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x0070109c: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x007010a0: sd $ra, 0x40($sp)
    func_006e0128();  // 6e0128                                 // 0x007010a4: jal 0x6e0128
    a0 = 8;                                                     // 0x007010a8: addiu $a0, $zero, 8
    s0 = v0;                                                    // 0x007010ac: move $s0, $v0
    if (s0 != 0) goto label_0x7010dc;                           // 0x007010b0: bnez $s0, 0x7010dc
    v0 = 0x37;                                                  // 0x007010b4: addiu $v0, $zero, 0x37
    a0 = 0xd;                                                   // 0x007010b8: addiu $a0, $zero, 0xd
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x007010bc: sw $v0, 0x2c($sp)
    a1 = 0xdb;                                                  // 0x007010c0: addiu $a1, $zero, 0xdb
    a2 = 0x21;                                                  // 0x007010c4: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x007010c8: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x007010cc: jal 0x6d2f80
    t0 = 0;                                                     // 0x007010d0: move $t0, $zero
    goto label_0x701108;                                        // 0x007010d4: b 0x701108
    v0 = 0;                                                     // 0x007010d8: move $v0, $zero
label_0x7010dc:
    func_006fe808();  // 6fe808                                 // 0x007010dc: jal 0x6fe808
    /* nop */                                                   // 0x007010e0: nop 
    if (v0 != 0) goto label_0x7010f4;                           // 0x007010e4: bnez $v0, 0x7010f4
    *(uint32_t*)(s0) = v0;                                      // 0x007010e8: sw $v0, 0($s0)
    goto label_0x701108;                                        // 0x007010ec: b 0x701108
    v0 = 0;                                                     // 0x007010f0: move $v0, $zero
label_0x7010f4:
    func_006bf6f8();  // 6bf6f8                                 // 0x007010f4: jal 0x6bf6f8
    a0 = 4;                                                     // 0x007010f8: addiu $a0, $zero, 4
    *(uint32_t*)((s0) + 4) = v0;                                // 0x007010fc: sw $v0, 4($s0)
    if (v0 == 0) s0 = 0;                                        // 0x00701100: movz $s0, $zero, $v0
    v0 = s0;                                                    // 0x00701104: move $v0, $s0
label_0x701108:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x00701108: ld $ra, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x0070110c: ld $s0, 0x30($sp)
    return;                                                     // 0x00701110: jr $ra
    sp = sp + 0x50;                                             // 0x00701114: addiu $sp, $sp, 0x50
}