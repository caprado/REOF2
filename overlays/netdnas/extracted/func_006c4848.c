void func_006c4848() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006c4848: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006c484c: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c4850: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006c4854: sd $ra, 0x20($sp)
    func_006c4338();  // 6c4338                                 // 0x006c4858: jal 0x6c4338
    s0 = a0;                                                    // 0x006c485c: move $s0, $a0
    a0 = v0 + 7;                                                // 0x006c4860: addiu $a0, $v0, 7
    v1 = -1;                                                    // 0x006c4864: addiu $v1, $zero, -1
    v0 = v0 + 0xe;                                              // 0x006c4868: addiu $v0, $v0, 0xe
    v1 = (v1 < a0) ? 1 : 0;                                     // 0x006c486c: slt $v1, $v1, $a0
    if (v1 != 0) v0 = a0;                                       // 0x006c4870: movn $v0, $a0, $v1
    v0 = v0 >> 3;                                               // 0x006c4874: sra $v0, $v0, 3
    v0 = (v0 < 9) ? 1 : 0;                                      // 0x006c4878: slti $v0, $v0, 9
    if (v0 != 0) goto label_0x6c488c;                           // 0x006c487c: bnez $v0, 0x6c488c
    s1 = 0;                                                     // 0x006c4880: move $s1, $zero
    goto label_0x6c48c0;                                        // 0x006c4884: b 0x6c48c0
    v0 = -1;                                                    // 0x006c4888: addiu $v0, $zero, -1
label_0x6c488c:
    v0 = *(int32_t*)((s0) + 4);                                 // 0x006c488c: lw $v0, 4($s0)
    v1 = v0 + -1;                                               // 0x006c4890: addiu $v1, $v0, -1
    if (v1 < 0) goto label_0x6c48c0;                            // 0x006c4894: bltz $v1, 0x6c48c0
    v0 = s1;                                                    // 0x006c4898: move $v0, $s1
    a0 = *(int32_t*)(s0);                                       // 0x006c489c: lw $a0, 0($s0)
label_0x6c48a0:
    v0 = v1 << 3;                                               // 0x006c48a0: sll $v0, $v1, 3
    v0 = v0 + a0;                                               // 0x006c48a4: addu $v0, $v0, $a0
    v1 = v1 + -1;                                               // 0x006c48a8: addiu $v1, $v1, -1
    s1 = *(int64_t*)(v0);                                       // 0x006c48ac: ld $s1, 0($v0)
    /* nop */                                                   // 0x006c48b0: nop 
    if (v1 >= 0) goto label_0x6c48a0;                           // 0x006c48b4: bgez $v1, 0x6c48a0
    /* nop */                                                   // 0x006c48b8: nop 
    v0 = s1;                                                    // 0x006c48bc: move $v0, $s1
label_0x6c48c0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006c48c0: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c48c4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c48c8: ld $s0, 0($sp)
    return;                                                     // 0x006c48cc: jr $ra
    sp = sp + 0x30;                                             // 0x006c48d0: addiu $sp, $sp, 0x30
}