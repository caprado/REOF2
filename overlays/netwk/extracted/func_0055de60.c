void func_0055de60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055de60: addiu $sp, $sp, -0x20
    v1 = a0 & 0xffff;                                           // 0x0055de64: andi $v1, $a0, 0xffff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055de68: sd $ra, 0x10($sp)
    v0 = 2;                                                     // 0x0055de6c: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x55debc;                          // 0x0055de70: beq $v1, $v0, 0x55debc
    *(vec128_t*)(sp) = s0;                                      // 0x0055de74: sq $s0, 0($sp)
    v0 = 1;                                                     // 0x0055de78: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x55dea8;                          // 0x0055de7c: beq $v1, $v0, 0x55dea8
    a0 = 0x67 << 16;                                            // 0x0055de80: lui $a0, 0x67
    if (v1 == 0) goto label_0x55de94;                           // 0x0055de84: beqz $v1, 0x55de94
    a0 = 0x67 << 16;                                            // 0x0055de88: lui $a0, 0x67
    goto label_0x55ded0;                                        // 0x0055de8c: b 0x55ded0
    /* nop */                                                   // 0x0055de90: nop 
label_0x55de94:
    a1 = 0x42;                                                  // 0x0055de94: addiu $a1, $zero, 0x42
    func_00558650();  // 558650                                 // 0x0055de98: jal 0x558650
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055de9c: addiu $a0, $a0, 0x2260
    goto label_0x55ded0;                                        // 0x0055dea0: b 0x55ded0
    s0 = v0 & 0xffff;                                           // 0x0055dea4: andi $s0, $v0, 0xffff
label_0x55dea8:
    a1 = 0x47;                                                  // 0x0055dea8: addiu $a1, $zero, 0x47
    func_00558650();  // 558650                                 // 0x0055deac: jal 0x558650
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055deb0: addiu $a0, $a0, 0x2260
    goto label_0x55ded0;                                        // 0x0055deb4: b 0x55ded0
    s0 = v0 & 0xffff;                                           // 0x0055deb8: andi $s0, $v0, 0xffff
label_0x55debc:
    a0 = 0x67 << 16;                                            // 0x0055debc: lui $a0, 0x67
    a1 = 0x74;                                                  // 0x0055dec0: addiu $a1, $zero, 0x74
    func_00558650();  // 558650                                 // 0x0055dec4: jal 0x558650
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055dec8: addiu $a0, $a0, 0x2260
    s0 = v0 & 0xffff;                                           // 0x0055decc: andi $s0, $v0, 0xffff
label_0x55ded0:
    a0 = 0x67 << 16;                                            // 0x0055ded0: lui $a0, 0x67
    func_00558800();  // 558800                                 // 0x0055ded4: jal 0x558800
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055ded8: addiu $a0, $a0, 0x2260
    a0 = 0x67 << 16;                                            // 0x0055dedc: lui $a0, 0x67
    func_00558a70();  // 558a70                                 // 0x0055dee0: jal 0x558a70
    a0 = 0x00672260;  // a0 + 0x2260                            // 0x0055dee4: addiu $a0, $a0, 0x2260
    v0 = s0;                                                    // 0x0055dee8: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055deec: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055def0: lq $s0, 0($sp)
    return;                                                     // 0x0055def4: jr $ra
    sp = sp + 0x20;                                             // 0x0055def8: addiu $sp, $sp, 0x20
}