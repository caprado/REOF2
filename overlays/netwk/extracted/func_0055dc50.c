void func_0055dc50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0055dc50: addiu $sp, $sp, -0x30
    v1 = a0 & 0xffff;                                           // 0x0055dc54: andi $v1, $a0, 0xffff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055dc58: sd $ra, 0x20($sp)
    v0 = 2;                                                     // 0x0055dc5c: addiu $v0, $zero, 2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055dc60: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055dc64: sq $s0, 0($sp)
    if (v1 == v0) goto label_0x55dcb4;                          // 0x0055dc68: beq $v1, $v0, 0x55dcb4
    s1 = a1;                                                    // 0x0055dc6c: move $s1, $a1
    v0 = 1;                                                     // 0x0055dc70: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x55dca0;                          // 0x0055dc74: beq $v1, $v0, 0x55dca0
    a0 = 0x67 << 16;                                            // 0x0055dc78: lui $a0, 0x67
    if (v1 == 0) goto label_0x55dc8c;                           // 0x0055dc7c: beqz $v1, 0x55dc8c
    a0 = 0x67 << 16;                                            // 0x0055dc80: lui $a0, 0x67
    goto label_0x55dcc8;                                        // 0x0055dc84: b 0x55dcc8
    /* nop */                                                   // 0x0055dc88: nop 
label_0x55dc8c:
    a1 = 0x3f;                                                  // 0x0055dc8c: addiu $a1, $zero, 0x3f
    func_00558650();  // 558650                                 // 0x0055dc90: jal 0x558650
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055dc94: addiu $a0, $a0, 0x2260
    goto label_0x55dcc8;                                        // 0x0055dc98: b 0x55dcc8
    s0 = v0 & 0xffff;                                           // 0x0055dc9c: andi $s0, $v0, 0xffff
label_0x55dca0:
    a1 = 0x53;                                                  // 0x0055dca0: addiu $a1, $zero, 0x53
    func_00558650();  // 558650                                 // 0x0055dca4: jal 0x558650
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055dca8: addiu $a0, $a0, 0x2260
    goto label_0x55dcc8;                                        // 0x0055dcac: b 0x55dcc8
    s0 = v0 & 0xffff;                                           // 0x0055dcb0: andi $s0, $v0, 0xffff
label_0x55dcb4:
    a0 = 0x67 << 16;                                            // 0x0055dcb4: lui $a0, 0x67
    a1 = 0x8f;                                                  // 0x0055dcb8: addiu $a1, $zero, 0x8f
    func_00558650();  // 558650                                 // 0x0055dcbc: jal 0x558650
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055dcc0: addiu $a0, $a0, 0x2260
    s0 = v0 & 0xffff;                                           // 0x0055dcc4: andi $s0, $v0, 0xffff
label_0x55dcc8:
    a0 = 0x67 << 16;                                            // 0x0055dcc8: lui $a0, 0x67
    a1 = s1;                                                    // 0x0055dccc: move $a1, $s1
    func_00558850();  // 558850                                 // 0x0055dcd0: jal 0x558850
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055dcd4: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055dcd8: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x0055dcdc: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055dce0: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055dce4: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x0055dce8: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055dcec: addiu $a0, $a0, 0x2260
    v0 = s0;                                                    // 0x0055dcf0: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055dcf4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055dcf8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055dcfc: lq $s0, 0($sp)
    return;                                                     // 0x0055dd00: jr $ra
    sp = sp + 0x30;                                             // 0x0055dd04: addiu $sp, $sp, 0x30
}