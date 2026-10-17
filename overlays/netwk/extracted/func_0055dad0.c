void func_0055dad0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0055dad0: addiu $sp, $sp, -0x30
    v1 = a0 & 0xffff;                                           // 0x0055dad4: andi $v1, $a0, 0xffff
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055dad8: sd $ra, 0x20($sp)
    v0 = 2;                                                     // 0x0055dadc: addiu $v0, $zero, 2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055dae0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0055dae4: sq $s0, 0($sp)
    if (v1 == v0) goto label_0x55db34;                          // 0x0055dae8: beq $v1, $v0, 0x55db34
    s1 = a1;                                                    // 0x0055daec: move $s1, $a1
    v0 = 1;                                                     // 0x0055daf0: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x55db20;                          // 0x0055daf4: beq $v1, $v0, 0x55db20
    a0 = 0x67 << 16;                                            // 0x0055daf8: lui $a0, 0x67
    if (v1 == 0) goto label_0x55db0c;                           // 0x0055dafc: beqz $v1, 0x55db0c
    a0 = 0x67 << 16;                                            // 0x0055db00: lui $a0, 0x67
    goto label_0x55db48;                                        // 0x0055db04: b 0x55db48
    /* nop */                                                   // 0x0055db08: nop 
label_0x55db0c:
    a1 = 0x39;                                                  // 0x0055db0c: addiu $a1, $zero, 0x39
    func_00558650();  // 558650                                 // 0x0055db10: jal 0x558650
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055db14: addiu $a0, $a0, 0x2260
    goto label_0x55db48;                                        // 0x0055db18: b 0x55db48
    s0 = v0 & 0xffff;                                           // 0x0055db1c: andi $s0, $v0, 0xffff
label_0x55db20:
    a1 = 0x4d;                                                  // 0x0055db20: addiu $a1, $zero, 0x4d
    func_00558650();  // 558650                                 // 0x0055db24: jal 0x558650
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055db28: addiu $a0, $a0, 0x2260
    goto label_0x55db48;                                        // 0x0055db2c: b 0x55db48
    s0 = v0 & 0xffff;                                           // 0x0055db30: andi $s0, $v0, 0xffff
label_0x55db34:
    a0 = 0x67 << 16;                                            // 0x0055db34: lui $a0, 0x67
    a1 = 0x7f;                                                  // 0x0055db38: addiu $a1, $zero, 0x7f
    func_00558650();  // 558650                                 // 0x0055db3c: jal 0x558650
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055db40: addiu $a0, $a0, 0x2260
    s0 = v0 & 0xffff;                                           // 0x0055db44: andi $s0, $v0, 0xffff
label_0x55db48:
    a0 = 0x67 << 16;                                            // 0x0055db48: lui $a0, 0x67
    a1 = s1;                                                    // 0x0055db4c: move $a1, $s1
    func_00558850();  // 558850                                 // 0x0055db50: jal 0x558850
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055db54: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055db58: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x0055db5c: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055db60: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055db64: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x0055db68: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055db6c: addiu $a0, $a0, 0x2260
    v0 = s0;                                                    // 0x0055db70: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055db74: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055db78: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055db7c: lq $s0, 0($sp)
    return;                                                     // 0x0055db80: jr $ra
    sp = sp + 0x30;                                             // 0x0055db84: addiu $sp, $sp, 0x30
}