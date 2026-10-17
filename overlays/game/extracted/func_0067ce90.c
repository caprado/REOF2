void func_0067ce90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0067ce90: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x0067ce94: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0067ce98: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0067ce9c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0067cea0: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x67cee4;                          // 0x0067cea4: beq $a1, $v1, 0x67cee4
    s0 = a0;                                                    // 0x0067cea8: move $s0, $a0
    if (a1 == 0) goto label_0x67cebc;                           // 0x0067ceac: beqz $a1, 0x67cebc
    v1 = a1 + 1;                                                // 0x0067ceb0: addiu $v1, $a1, 1
    goto label_0x67cf1c;                                        // 0x0067ceb4: b 0x67cf1c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067ceb8: ld $ra, 0x10($sp)
label_0x67cebc:
    v0 = 0xa;                                                   // 0x0067cebc: addiu $v0, $zero, 0xa
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x0067cec0: sb $v1, 0xa($s0)
    a1 = 0x13;                                                  // 0x0067cec4: addiu $a1, $zero, 0x13
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x0067cec8: sh $v0, 0xe($s0)
    func_00686670();  // 686670                                 // 0x0067cecc: jal 0x686670
    a2 = 0;                                                     // 0x0067ced0: move $a2, $zero
    func_0055efb0();  // 55efb0                                 // 0x0067ced4: jal 0x55efb0
    a0 = s0;                                                    // 0x0067ced8: move $a0, $s0
    goto label_0x67cf18;                                        // 0x0067cedc: b 0x67cf18
    /* nop */                                                   // 0x0067cee0: nop 
label_0x67cee4:
    v0 = 0x3f80 << 16;                                          // 0x0067cee4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0067cee8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x0067ceec: jal 0x55eb00
    /* nop */                                                   // 0x0067cef0: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x0067cef4: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x0067cef8: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x0067cefc: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x0067cf00: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x0067cf04: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x67cf18;                            // 0x0067cf08: bgtz $v1, 0x67cf18
    a0 = s0;                                                    // 0x0067cf0c: move $a0, $s0
    func_00685900();  // 685900                                 // 0x0067cf10: jal 0x685900
    /* nop */                                                   // 0x0067cf14: nop 
label_0x67cf18:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0067cf18: ld $ra, 0x10($sp)
label_0x67cf1c:
    s0 = *(vec128_t*)(sp);                                      // 0x0067cf1c: lq $s0, 0($sp)
    return;                                                     // 0x0067cf20: jr $ra
    sp = sp + 0x20;                                             // 0x0067cf24: addiu $sp, $sp, 0x20
}