void func_00164ca8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00164ca8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x28) = s3;                             // 0x00164cac: sd $s3, 0x28($sp)
    s3 = a3;                                                    // 0x00164cb0: move $s3, $a3
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00164cb4: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x00164cb8: move $s0, $a0
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00164cbc: sd $s1, 0x18($sp)
    s1 = a1;                                                    // 0x00164cc0: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00164cc4: sd $s2, 0x20($sp)
    s2 = a2;                                                    // 0x00164cc8: move $s2, $a2
    *(uint64_t*)((sp) + 0x30) = s4;                             // 0x00164ccc: sd $s4, 0x30($sp)
    v0 = (s2 < 0x120) ? 1 : 0;                                  // 0x00164cd0: slti $v0, $s2, 0x120
    *(uint64_t*)((sp) + 0x38) = ra;                             // 0x00164cd4: sd $ra, 0x38($sp)
    a2 = sp;                                                    // 0x00164cd8: move $a2, $sp
    *(uint32_t*)(s3) = 0;                                       // 0x00164cdc: sw $zero, 0($s3)
    a1 = s2;                                                    // 0x00164ce0: move $a1, $s2
    a0 = s1;                                                    // 0x00164ce4: move $a0, $s1
    if (v0 != 0) goto label_0x164d3c;                           // 0x00164ce8: bnez $v0, 0x164d3c
    s4 = *(int32_t*)((s0) + 0x1b74);                            // 0x00164cec: lw $s4, 0x1b74($s0)
    func_00132e68();  // 132e68                                 // 0x00164cf0: jal 0x132e68
    /* nop */                                                   // 0x00164cf4: nop 
    if (v0 != 0) goto label_0x164d2c;                           // 0x00164cf8: bnez $v0, 0x164d2c
    v1 = *(int32_t*)(sp);                                       // 0x00164cfc: lw $v1, 0($sp)
    func_00169640();  // 169640                                 // 0x00164d00: jal 0x169640
    a0 = s0;                                                    // 0x00164d04: move $a0, $s0
    v1 = 0;                                                     // 0x00164d08: move $v1, $zero
    v0 = (v0 < 0x6c) ? 1 : 0;                                   // 0x00164d0c: slti $v0, $v0, 0x6c
    a0 = s0;                                                    // 0x00164d10: move $a0, $s0
    a2 = s2;                                                    // 0x00164d14: move $a2, $s2
    if (v0 == 0) goto label_0x164d2c;                           // 0x00164d18: beqz $v0, 0x164d2c
    a1 = s1;                                                    // 0x00164d1c: move $a1, $s1
    func_00164d60();  // 164d60                                 // 0x00164d20: jal 0x164d60
    /* nop */                                                   // 0x00164d24: nop 
    v1 = v0 - s1;                                               // 0x00164d28: subu $v1, $v0, $s1
label_0x164d2c:
    v0 = 0x16 << 16;                                            // 0x00164d2c: lui $v0, 0x16
    *(uint32_t*)(s3) = v1;                                      // 0x00164d30: sw $v1, 0($s3)
    v0 = 0x001649a0;  // v0 + 0x49a0                            // 0x00164d34: addiu $v0, $v0, 0x49a0
    *(uint32_t*)((s4) + 0x3c) = v0;                             // 0x00164d38: sw $v0, 0x3c($s4)
label_0x164d3c:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00164d3c: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00164d40: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00164d44: ld $s2, 0x20($sp)
    s3 = *(int64_t*)((sp) + 0x28);                              // 0x00164d48: ld $s3, 0x28($sp)
    s4 = *(int64_t*)((sp) + 0x30);                              // 0x00164d4c: ld $s4, 0x30($sp)
    ra = *(int64_t*)((sp) + 0x38);                              // 0x00164d50: ld $ra, 0x38($sp)
    return;                                                     // 0x00164d54: jr $ra
    sp = sp + 0x40;                                             // 0x00164d58: addiu $sp, $sp, 0x40
}