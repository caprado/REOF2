void func_0055aee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0055aee0: addiu $sp, $sp, -0x30
    a2 = a1;                                                    // 0x0055aee4: move $a2, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0055aee8: sd $ra, 0x20($sp)
    a1 = 0;                                                     // 0x0055aeec: move $a1, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055aef0: sq $s1, 0x10($sp)
    s1 = a0;                                                    // 0x0055aef4: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0055aef8: sq $s0, 0($sp)
    func_005579b0();  // 5579b0                                 // 0x0055aefc: jal 0x5579b0
    a0 = 1;                                                     // 0x0055af00: addiu $a0, $zero, 1
    s0 = v0;                                                    // 0x0055af04: move $s0, $v0
    v0 = -1;                                                    // 0x0055af08: addiu $v0, $zero, -1
    if (s0 == v0) goto label_0x55af3c;                          // 0x0055af0c: beq $s0, $v0, 0x55af3c
    a0 = s1;                                                    // 0x0055af10: move $a0, $s1
    func_0055af50();  // 55af50                                 // 0x0055af14: jal 0x55af50
    /* nop */                                                   // 0x0055af18: nop 
    a0 = s0 << 3;                                               // 0x0055af1c: sll $a0, $s0, 3
    v1 = 0x63 << 16;                                            // 0x0055af20: lui $v1, 0x63
    a0 = a0 - s0;                                               // 0x0055af24: subu $a0, $a0, $s0
    v1 = 0x00637cee;  // v1 + 0x7cee                            // 0x0055af28: addiu $v1, $v1, 0x7cee
    a0 = a0 << 2;                                               // 0x0055af2c: sll $a0, $a0, 2
    v1 = v1 + a0;                                               // 0x0055af30: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = v0;                                      // 0x0055af34: sh $v0, 0($v1)
    v0 = s0;                                                    // 0x0055af38: move $v0, $s0
label_0x55af3c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0055af3c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055af40: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055af44: lq $s0, 0($sp)
    return;                                                     // 0x0055af48: jr $ra
    sp = sp + 0x30;                                             // 0x0055af4c: addiu $sp, $sp, 0x30
}