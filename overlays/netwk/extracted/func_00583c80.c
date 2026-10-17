void func_00583c80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00583c80: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00583c84: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00583c88: sq $s0, 0($sp)
    func_0010ae00();  // 10ae00                                 // 0x00583c8c: jal 0x10ae00
    s0 = a0;                                                    // 0x00583c90: move $s0, $a0
    a1 = 0;                                                     // 0x00583c94: move $a1, $zero
    goto label_0x583cd4;                                        // 0x00583c98: b 0x583cd4
    a2 = 0;                                                     // 0x00583c9c: move $a2, $zero
label_0x583ca0:
    a0 = *(uint8_t*)(s0);                                       // 0x00583ca0: lbu $a0, 0($s0)
    at = (a0 < 0x3a) ? 1 : 0;                                   // 0x00583ca4: slti $at, $a0, 0x3a
    if (at == 0) goto label_0x583ccc;                           // 0x00583ca8: beqz $at, 0x583ccc
    v1 = (a0 < 0x30) ? 1 : 0;                                   // 0x00583cac: slti $v1, $a0, 0x30
    if (v1 != 0) goto label_0x583ccc;                           // 0x00583cb0: bnez $v1, 0x583ccc
    /* nop */                                                   // 0x00583cb4: nop 
    v1 = a0 + -0x30;                                            // 0x00583cb8: addiu $v1, $a0, -0x30
    a0 = a1 << 2;                                               // 0x00583cbc: sll $a0, $a1, 2
    a0 = a0 + a1;                                               // 0x00583cc0: addu $a0, $a0, $a1
    a1 = a0 << 1;                                               // 0x00583cc4: sll $a1, $a0, 1
    a1 = a1 + v1;                                               // 0x00583cc8: addu $a1, $a1, $v1
label_0x583ccc:
    s0 = s0 + 1;                                                // 0x00583ccc: addiu $s0, $s0, 1
    a2 = a2 + 1;                                                // 0x00583cd0: addiu $a2, $a2, 1
label_0x583cd4:
    v1 = (a2 < v0) ? 1 : 0;                                     // 0x00583cd4: slt $v1, $a2, $v0
    if (v1 != 0) goto label_0x583ca0;                           // 0x00583cd8: bnez $v1, 0x583ca0
    /* nop */                                                   // 0x00583cdc: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00583ce0: ld $ra, 0x10($sp)
    v0 = a1;                                                    // 0x00583ce4: move $v0, $a1
    s0 = *(vec128_t*)(sp);                                      // 0x00583ce8: lq $s0, 0($sp)
    return;                                                     // 0x00583cec: jr $ra
    sp = sp + 0x20;                                             // 0x00583cf0: addiu $sp, $sp, 0x20
}