void func_006bea98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006bea98: addiu $sp, $sp, -0x30
    a3 = 0x17;                                                  // 0x006bea9c: addiu $a3, $zero, 0x17
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006beaa0: sd $s1, 0x10($sp)
    t0 = 0;                                                     // 0x006beaa4: move $t0, $zero
    *(uint64_t*)(sp) = s0;                                      // 0x006beaa8: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006beaac: sd $ra, 0x20($sp)
    func_006bd0f0();  // 6bd0f0                                 // 0x006beab0: jal 0x6bd0f0
    s1 = a0;                                                    // 0x006beab4: move $s1, $a0
    s0 = v0;                                                    // 0x006beab8: move $s0, $v0
    if (s0 != 0) goto label_0x6beae0;                           // 0x006beabc: bnez $s0, 0x6beae0
    a0 = 0xd;                                                   // 0x006beac0: addiu $a0, $zero, 0xd
    a1 = 0x87;                                                  // 0x006beac4: addiu $a1, $zero, 0x87
    a2 = 4;                                                     // 0x006beac8: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x006beacc: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006bead0: jal 0x6d3230
    t0 = 0;                                                     // 0x006bead4: move $t0, $zero
    goto label_0x6beb28;                                        // 0x006bead8: b 0x6beb28
    v0 = 0;                                                     // 0x006beadc: move $v0, $zero
label_0x6beae0:
    func_006beb40();  // 6beb40                                 // 0x006beae0: jal 0x6beb40
    a0 = s0;                                                    // 0x006beae4: move $a0, $s0
    if (v0 != 0) goto label_0x6beb28;                           // 0x006beae8: bnez $v0, 0x6beb28
    v0 = s0;                                                    // 0x006beaec: move $v0, $s0
    a0 = 0xd;                                                   // 0x006beaf0: addiu $a0, $zero, 0xd
    a1 = 0x87;                                                  // 0x006beaf4: addiu $a1, $zero, 0x87
    a2 = 0x7b;                                                  // 0x006beaf8: addiu $a2, $zero, 0x7b
    a3 = 0;                                                     // 0x006beafc: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006beb00: jal 0x6d3230
    t0 = 0;                                                     // 0x006beb04: move $t0, $zero
    if (s1 == 0) goto label_0x6beb1c;                           // 0x006beb08: beqz $s1, 0x6beb1c
    /* nop */                                                   // 0x006beb0c: nop 
    v0 = *(int32_t*)(s1);                                       // 0x006beb10: lw $v0, 0($s1)
    if (v0 == s0) goto label_0x6beb28;                          // 0x006beb14: beq $v0, $s0, 0x6beb28
    v0 = 0;                                                     // 0x006beb18: move $v0, $zero
label_0x6beb1c:
    func_006bf540();  // 6bf540                                 // 0x006beb1c: jal 0x6bf540
    a0 = s0;                                                    // 0x006beb20: move $a0, $s0
    v0 = 0;                                                     // 0x006beb24: move $v0, $zero
label_0x6beb28:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006beb28: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006beb2c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006beb30: ld $s0, 0($sp)
    return;                                                     // 0x006beb34: jr $ra
    sp = sp + 0x30;                                             // 0x006beb38: addiu $sp, $sp, 0x30
}