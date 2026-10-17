void func_00701090() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00701090: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x00701094: sd $s2, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x00701098: sd $s1, 0x20($sp)
    s2 = a1;                                                    // 0x0070109c: move $s2, $a1
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x007010a0: sd $ra, 0x50($sp)
    s1 = a0;                                                    // 0x007010a4: move $s1, $a0
    *(uint64_t*)((sp) + 0x40) = s3;                             // 0x007010a8: sd $s3, 0x40($sp)
    if (s1 != 0) goto label_0x7010bc;                           // 0x007010ac: bnez $s1, 0x7010bc
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x007010b0: sd $s0, 0x10($sp)
    goto label_0x701138;                                        // 0x007010b4: b 0x701138
    v0 = 0;                                                     // 0x007010b8: move $v0, $zero
label_0x7010bc:
    a0 = *(int32_t*)(s1);                                       // 0x007010bc: lw $a0, 0($s1)
    func_006bea78();  // 6bea78                                 // 0x007010c0: jal 0x6bea78
    a1 = 0;                                                     // 0x007010c4: move $a1, $zero
    a0 = *(int32_t*)((s1) + 4);                                 // 0x007010c8: lw $a0, 4($s1)
    s0 = v0;                                                    // 0x007010cc: move $s0, $v0
    func_006bea78();  // 6bea78                                 // 0x007010d0: jal 0x6bea78
    a1 = 0;                                                     // 0x007010d4: move $a1, $zero
    s0 = s0 + v0;                                               // 0x007010d8: addu $s0, $s0, $v0
    a0 = 1;                                                     // 0x007010dc: addiu $a0, $zero, 1
    a1 = s0;                                                    // 0x007010e0: move $a1, $s0
    func_006bf1f8();  // 6bf1f8                                 // 0x007010e4: jal 0x6bf1f8
    a2 = 0x10;                                                  // 0x007010e8: addiu $a2, $zero, 0x10
    if (s2 == 0) goto label_0x701138;                           // 0x007010ec: beqz $s2, 0x701138
    s3 = v0;                                                    // 0x007010f0: move $s3, $v0
    v0 = *(int32_t*)(s2);                                       // 0x007010f4: lw $v0, 0($s2)
    a2 = s0;                                                    // 0x007010f8: move $a2, $s0
    a0 = sp;                                                    // 0x007010fc: move $a0, $sp
    a1 = 1;                                                     // 0x00701100: addiu $a1, $zero, 1
    *(uint32_t*)(sp) = v0;                                      // 0x00701104: sw $v0, 0($sp)
    a3 = 0x10;                                                  // 0x00701108: addiu $a3, $zero, 0x10
    func_006bf050();  // 6bf050                                 // 0x0070110c: jal 0x6bf050
    t0 = 0;                                                     // 0x00701110: move $t0, $zero
    a0 = *(int32_t*)(s1);                                       // 0x00701114: lw $a0, 0($s1)
    func_006bea78();  // 6bea78                                 // 0x00701118: jal 0x6bea78
    a1 = sp;                                                    // 0x0070111c: move $a1, $sp
    a0 = *(int32_t*)((s1) + 4);                                 // 0x00701120: lw $a0, 4($s1)
    func_006bea78();  // 6bea78                                 // 0x00701124: jal 0x6bea78
    a1 = sp;                                                    // 0x00701128: move $a1, $sp
    v1 = *(int32_t*)(sp);                                       // 0x0070112c: lw $v1, 0($sp)
    v0 = s3;                                                    // 0x00701130: move $v0, $s3
    *(uint32_t*)(s2) = v1;                                      // 0x00701134: sw $v1, 0($s2)
label_0x701138:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x00701138: ld $ra, 0x50($sp)
    s3 = *(int64_t*)((sp) + 0x40);                              // 0x0070113c: ld $s3, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x00701140: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x00701144: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00701148: ld $s0, 0x10($sp)
    return;                                                     // 0x0070114c: jr $ra
    sp = sp + 0x60;                                             // 0x00701150: addiu $sp, $sp, 0x60
}