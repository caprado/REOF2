void func_0012eba0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0012eba0: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x0012eba4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x0012eba8: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0012ebac: sd $s2, 0x10($sp)
    s2 = 0x12;                                                  // 0x0012ebb0: addiu $s2, $zero, 0x12
    *(uint64_t*)((sp) + 0x18) = s3;                             // 0x0012ebb4: sd $s3, 0x18($sp)
    s3 = 0;                                                     // 0x0012ebb8: move $s3, $zero
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0012ebbc: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0012ebc0: sd $ra, 0x20($sp)
    s1 = *(int32_t*)((s0) + 0xc);                               // 0x0012ebc4: lw $s1, 0xc($s0)
label_0x12ebc8:
    v1 = *(int32_t*)(s1);                                       // 0x0012ebc8: lw $v1, 0($s1)
    a0 = s1;                                                    // 0x0012ebcc: move $a0, $s1
    v0 = *(int32_t*)((v1) + 0x24);                              // 0x0012ebd0: lw $v0, 0x24($v1)
    /* call function at address in v0 */                        // 0x0012ebd4: jalr $v0
    a1 = 0;                                                     // 0x0012ebd8: move $a1, $zero
    a0 = s0;                                                    // 0x0012ebdc: move $a0, $s0
    lo = v0 / s2; hi = v0 % s2;                                 // 0x0012ebe0: div $zero, $v0, $s2
    if (s2 == 0) { /* break (trap) */ goto label_0x12ebec; }    // 0x0012ebe4: beqzl $s2, 0x12ebec
    /* (delay slot executed only when the branch above is taken) */  // 0x0012ebe8: break 0, 7
label_0x12ebec:
    v1 = *(int32_t*)((s0) + 0x58);                              // 0x0012ebec: lw $v1, 0x58($s0)
    v0 = lo;                                                    // 0x0012ebf0: mflo $v0
    lo = v0 / v1; hi = v0 % v1;                                 // 0x0012ebf4: div $zero, $v0, $v1
    v0 = lo;                                                    // 0x0012ebf8: mflo $v0
    if (v0 <= 0) goto label_0x12ec34;                           // 0x0012ebfc: blez $v0, 0x12ec34
    v0 = s3;                                                    // 0x0012ec00: move $v0, $s3
    func_0012e8b0();  // 12e8b0                                 // 0x0012ec04: jal 0x12e8b0
    /* nop */                                                   // 0x0012ec08: nop 
    if (v0 == 0) goto label_0x12ec34;                           // 0x0012ec0c: beqz $v0, 0x12ec34
    v0 = s3;                                                    // 0x0012ec10: move $v0, $s3
    func_0012ea70();  // 12ea70                                 // 0x0012ec14: jal 0x12ea70
    a0 = s0;                                                    // 0x0012ec18: move $a0, $s0
    v1 = *(int32_t*)((s0) + 0x30);                              // 0x0012ec1c: lw $v1, 0x30($s0)
    a0 = *(int32_t*)((s0) + 0x3c);                              // 0x0012ec20: lw $a0, 0x3c($s0)
    v1 = (v1 < a0) ? 1 : 0;                                     // 0x0012ec24: slt $v1, $v1, $a0
    if (v1 != 0) goto label_0x12ebc8;                           // 0x0012ec28: bnez $v1, 0x12ebc8
    s3 = s3 + v0;                                               // 0x0012ec2c: addu $s3, $s3, $v0
    v0 = s3;                                                    // 0x0012ec30: move $v0, $s3
label_0x12ec34:
    s0 = *(int64_t*)(sp);                                       // 0x0012ec34: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0012ec38: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0012ec3c: ld $s2, 0x10($sp)
    s3 = *(int64_t*)((sp) + 0x18);                              // 0x0012ec40: ld $s3, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0012ec44: ld $ra, 0x20($sp)
    return;                                                     // 0x0012ec48: jr $ra
    sp = sp + 0x30;                                             // 0x0012ec4c: addiu $sp, $sp, 0x30
}