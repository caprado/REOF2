void func_0055a140() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055a140: addiu $sp, $sp, -0x20
    a2 = a0;                                                    // 0x0055a144: move $a2, $a0
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0055a148: sd $ra, 0x10($sp)
    a0 = 1;                                                     // 0x0055a14c: addiu $a0, $zero, 1
    a1 = 0;                                                     // 0x0055a150: move $a1, $zero
    func_005579b0();  // 5579b0                                 // 0x0055a154: jal 0x5579b0
    *(vec128_t*)(sp) = s0;                                      // 0x0055a158: sq $s0, 0($sp)
    s0 = v0;                                                    // 0x0055a15c: move $s0, $v0
    v0 = -1;                                                    // 0x0055a160: addiu $v0, $zero, -1
    if (s0 == v0) goto label_0x55a194;                          // 0x0055a164: beq $s0, $v0, 0x55a194
    a0 = 1;                                                     // 0x0055a168: addiu $a0, $zero, 1
    func_0055de60();  // 55de60                                 // 0x0055a16c: jal 0x55de60
    /* nop */                                                   // 0x0055a170: nop 
    a0 = s0 << 3;                                               // 0x0055a174: sll $a0, $s0, 3
    v1 = 0x63 << 16;                                            // 0x0055a178: lui $v1, 0x63
    a0 = a0 - s0;                                               // 0x0055a17c: subu $a0, $a0, $s0
    v1 = 0x00637cee;  // v1 + 0x7cee                            // 0x0055a180: addiu $v1, $v1, 0x7cee
    a0 = a0 << 2;                                               // 0x0055a184: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0055a188: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = v0;                                      // 0x0055a18c: sh $v0, 0($v1)
    v0 = s0;                                                    // 0x0055a190: move $v0, $s0
label_0x55a194:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0055a194: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055a198: lq $s0, 0($sp)
    return;                                                     // 0x0055a19c: jr $ra
    sp = sp + 0x20;                                             // 0x0055a1a0: addiu $sp, $sp, 0x20
}