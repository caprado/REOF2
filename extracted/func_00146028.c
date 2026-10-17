void func_00146028() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00146028: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x0014602c: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00146030: sd $ra, 0x60($sp)
    s1 = a0;                                                    // 0x00146034: move $s1, $a0
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x00146038: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x0014603c: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x00146040: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00146044: sd $s2, 0x20($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x00146048: sd $s0, 0($sp)
    v0 = *(int32_t*)((s1) + 0x154);                             // 0x0014604c: lw $v0, 0x154($s1)
    if (v0 == 0) { v1 = *(int32_t*)((s1) + 0x18c); goto label_0x146074; }  // 0x00146050: beqzl $v0, 0x146074
    /* (delay slot executed only when the branch above is taken) */  // 0x00146054: lw $v1, 0x18c($s1)
    v0 = *(int32_t*)((s1) + 0x19c);                             // 0x00146058: lw $v0, 0x19c($s1)
    if (v0 == 0) goto label_0x146080;                           // 0x0014605c: beqz $v0, 0x146080
    s3 = 2;                                                     // 0x00146060: addiu $s3, $zero, 2
    v1 = *(int32_t*)((s1) + 0x190);                             // 0x00146064: lw $v1, 0x190($s1)
    v0 = 3;                                                     // 0x00146068: addiu $v0, $zero, 3
    goto label_0x146090;                                        // 0x0014606c: b 0x146090
    if (v1 != 0) s3 = v0;                                       // 0x00146070: movn $s3, $v0, $v1
label_0x146074:
    v0 = 3;                                                     // 0x00146074: addiu $v0, $zero, 3
    if (v1 == v0) { v0 = *(int32_t*)((s1) + 0x19c); goto label_0x146088; }  // 0x00146078: beql $v1, $v0, 0x146088
    /* (delay slot executed only when the branch above is taken) */  // 0x0014607c: lw $v0, 0x19c($s1)
label_0x146080:
    goto label_0x146090;                                        // 0x00146080: b 0x146090
    s3 = 1;                                                     // 0x00146084: addiu $s3, $zero, 1
label_0x146088:
    s3 = 2;                                                     // 0x00146088: addiu $s3, $zero, 2
    if (v0 != 0) s3 = v1;                                       // 0x0014608c: movn $s3, $v1, $v0
label_0x146090:
    if (s3 <= 0) goto label_0x1460f8;                           // 0x00146090: blez $s3, 0x1460f8
    s2 = 0;                                                     // 0x00146094: move $s2, $zero
    s5 = s1 + 0x1a4;                                            // 0x00146098: addiu $s5, $s1, 0x1a4
    s4 = s1 + 0x1b0;                                            // 0x0014609c: addiu $s4, $s1, 0x1b0
    a0 = s1;                                                    // 0x001460a0: move $a0, $s1
    /* nop */                                                   // 0x001460a4: nop 
label_0x1460a8:
    func_001456a8();  // 1456a8                                 // 0x001460a8: jal 0x1456a8
    a1 = 0x10;                                                  // 0x001460ac: addiu $a1, $zero, 0x10
    s0 = s2 << 2;                                               // 0x001460b0: sll $s0, $s2, 2
    v1 = s5 + s0;                                               // 0x001460b4: addu $v1, $s5, $s0
    a0 = s1;                                                    // 0x001460b8: move $a0, $s1
    *(uint32_t*)(v1) = v0;                                      // 0x001460bc: sw $v0, 0($v1)
    func_001456a8();  // 1456a8                                 // 0x001460c0: jal 0x1456a8
    a1 = 1;                                                     // 0x001460c4: addiu $a1, $zero, 1
    s2 = s2 + 1;                                                // 0x001460c8: addiu $s2, $s2, 1
    a0 = s1;                                                    // 0x001460cc: move $a0, $s1
    func_001456a8();  // 1456a8                                 // 0x001460d0: jal 0x1456a8
    a1 = 0x10;                                                  // 0x001460d4: addiu $a1, $zero, 0x10
    s0 = s4 + s0;                                               // 0x001460d8: addu $s0, $s4, $s0
    a0 = s1;                                                    // 0x001460dc: move $a0, $s1
    *(uint32_t*)(s0) = v0;                                      // 0x001460e0: sw $v0, 0($s0)
    func_001456a8();  // 1456a8                                 // 0x001460e4: jal 0x1456a8
    a1 = 1;                                                     // 0x001460e8: addiu $a1, $zero, 1
    v1 = (s2 < s3) ? 1 : 0;                                     // 0x001460ec: slt $v1, $s2, $s3
    if (v1 != 0) goto label_0x1460a8;                           // 0x001460f0: bnez $v1, 0x1460a8
    a0 = s1;                                                    // 0x001460f4: move $a0, $s1
label_0x1460f8:
    ra = *(int64_t*)((sp) + 0x60);                              // 0x001460f8: ld $ra, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x001460fc: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x00146100: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x00146104: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00146108: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x0014610c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00146110: ld $s0, 0($sp)
    return;                                                     // 0x00146114: jr $ra
    sp = sp + 0x70;                                             // 0x00146118: addiu $sp, $sp, 0x70
}