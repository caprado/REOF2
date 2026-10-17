void func_00598250() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00598250: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00598254: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00598258: sq $s0, 0($sp)
    v0 = g_0024b3e0;  // Global at 0x0024b3e0 (gp-0x5d10)       // 0x0059825c: lw $v0, -0x5d10($gp)
    if (v0 != 0) goto label_0x598270;                           // 0x00598260: bnez $v0, 0x598270
    s0 = a0;                                                    // 0x00598264: move $s0, $a0
    goto label_0x5982dc;                                        // 0x00598268: b 0x5982dc
    v0 = 3;                                                     // 0x0059826c: addiu $v0, $zero, 3
label_0x598270:
    v1 = g_0024a9c8;  // Global at 0x0024a9c8 (gp-0x6728)       // 0x00598270: lw $v1, -0x6728($gp)
    v0 = -1;                                                    // 0x00598274: addiu $v0, $zero, -1
    if (v1 != v0) goto label_0x598288;                          // 0x00598278: bne $v1, $v0, 0x598288
    v0 = -3;                                                    // 0x0059827c: addiu $v0, $zero, -3
    goto label_0x5982e0;                                        // 0x00598280: b 0x5982e0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00598284: ld $ra, 0x10($sp)
label_0x598288:
    a2 = *(int16_t*)((s0) + 4);                                 // 0x00598288: lh $a2, 4($s0)
    a1 = *(int32_t*)(s0);                                       // 0x0059828c: lw $a1, 0($s0)
    func_0010b2a0();  // 10b2a0                                 // 0x00598290: jal 0x10b2a0
    a0 = sp + 0x20;                                             // 0x00598294: addiu $a0, $sp, 0x20
    v1 = *(uint8_t*)((s0) + 7);                                 // 0x00598298: lbu $v1, 7($s0)
    v0 = 0x28;                                                  // 0x0059829c: addiu $v0, $zero, 0x28
    if (v1 == v0) goto label_0x5982b8;                          // 0x005982a0: beq $v1, $v0, 0x5982b8
    v0 = 0x27;                                                  // 0x005982a4: addiu $v0, $zero, 0x27
    v0 = 0x29;                                                  // 0x005982a8: addiu $v0, $zero, 0x29
    if (v1 != v0) goto label_0x5982bc;                          // 0x005982ac: bne $v1, $v0, 0x5982bc
    /* nop */                                                   // 0x005982b0: nop 
    v0 = 0x27;                                                  // 0x005982b4: addiu $v0, $zero, 0x27
label_0x5982b8:
    *(uint8_t*)((s0) + 7) = v0;                                 // 0x005982b8: sb $v0, 7($s0)
label_0x5982bc:
    v0 = *(int16_t*)((s0) + 4);                                 // 0x005982bc: lh $v0, 4($s0)
    a1 = s0;                                                    // 0x005982c0: move $a1, $s0
    a0 = sp + 0x20;                                             // 0x005982c4: addiu $a0, $sp, 0x20
    a2 = 1;                                                     // 0x005982c8: addiu $a2, $zero, 1
    v0 = v0 + sp;                                               // 0x005982cc: addu $v0, $v0, $sp
    func_00599cc0();  // 599cc0                                 // 0x005982d0: jal 0x599cc0
    *(uint8_t*)((v0) + 0x20) = 0;                               // 0x005982d4: sb $zero, 0x20($v0)
    v0 = 3;                                                     // 0x005982d8: addiu $v0, $zero, 3
label_0x5982dc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005982dc: ld $ra, 0x10($sp)
label_0x5982e0:
    s0 = *(vec128_t*)(sp);                                      // 0x005982e0: lq $s0, 0($sp)
    return;                                                     // 0x005982e4: jr $ra
    sp = sp + 0x70;                                             // 0x005982e8: addiu $sp, $sp, 0x70
}