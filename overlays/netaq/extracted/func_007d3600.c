void func_007d3600() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = (a0 < 0x80) ? 1 : 0;                                   // 0x007d3600: slti $v0, $a0, 0x80
    if (v0 != 0) goto label_0x7d3614;                           // 0x007d3604: bnez $v0, 0x7d3614
    v0 = 0x7d << 16;                                            // 0x007d3608: lui $v0, 0x7d
    goto label_0x7d3638;                                        // 0x007d360c: b 0x7d3638
    v0 = -1;                                                    // 0x007d3610: addiu $v0, $zero, -1
label_0x7d3614:
    v1 = a0 << 2;                                               // 0x007d3614: sll $v1, $a0, 2
    v0 = 0x007d7a90;  // v0 + 0x7a90                            // 0x007d3618: addiu $v0, $v0, 0x7a90
    v0 = v0 + v1;                                               // 0x007d361c: addu $v0, $v0, $v1
    v0 = *(uint8_t*)(v0);                                       // 0x007d3620: lbu $v0, 0($v0)
    v1 = 0xff;                                                  // 0x007d3624: addiu $v1, $zero, 0xff
    if (v0 != v1) goto label_0x7d3638;                          // 0x007d3628: bne $v0, $v1, 0x7d3638
    /* nop */                                                   // 0x007d362c: nop 
    goto label_0x7d3638;                                        // 0x007d3630: b 0x7d3638
    v0 = -1;                                                    // 0x007d3634: addiu $v0, $zero, -1
label_0x7d3638:
    return;                                                     // 0x007d3638: jr $ra
}