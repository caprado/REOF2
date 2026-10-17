void func_006ec260() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006ec260: addiu $sp, $sp, -0x10
    a3 = a0;                                                    // 0x006ec264: move $a3, $a0
    *(uint64_t*)(sp) = ra;                                      // 0x006ec268: sd $ra, 0($sp)
    v0 = *(int32_t*)((a3) + 0x2c);                              // 0x006ec26c: lw $v0, 0x2c($a3)
    v0 = v0 & 1;                                                // 0x006ec270: andi $v0, $v0, 1
    if (v0 == 0) goto label_0x6ec2a0;                           // 0x006ec274: beqz $v0, 0x6ec2a0
    v0 = 1;                                                     // 0x006ec278: addiu $v0, $zero, 1
    a0 = 0x14;                                                  // 0x006ec27c: addiu $a0, $zero, 0x14
    *(uint32_t*)((a3) + 0x18) = v0;                             // 0x006ec280: sw $v0, 0x18($a3)
    a1 = 0xd1;                                                  // 0x006ec284: addiu $a1, $zero, 0xd1
    a2 = 0xcf;                                                  // 0x006ec288: addiu $a2, $zero, 0xcf
    a3 = 0;                                                     // 0x006ec28c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006ec290: jal 0x6d3230
    t0 = 0;                                                     // 0x006ec294: move $t0, $zero
    goto label_0x6ec2b0;                                        // 0x006ec298: b 0x6ec2b0
    v0 = -1;                                                    // 0x006ec29c: addiu $v0, $zero, -1
label_0x6ec2a0:
    v1 = *(int32_t*)((a3) + 8);                                 // 0x006ec2a0: lw $v1, 8($a3)
    v0 = *(int32_t*)((v1) + 0x20);                              // 0x006ec2a4: lw $v0, 0x20($v1)
    /* call function at address in v0 */                        // 0x006ec2a8: jalr $v0
    a0 = a3;                                                    // 0x006ec2ac: move $a0, $a3
label_0x6ec2b0:
    ra = *(int64_t*)(sp);                                       // 0x006ec2b0: ld $ra, 0($sp)
    return;                                                     // 0x006ec2b4: jr $ra
    sp = sp + 0x10;                                             // 0x006ec2b8: addiu $sp, $sp, 0x10
}