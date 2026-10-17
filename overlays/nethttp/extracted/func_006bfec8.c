void func_006bfec8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006bfec8: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s0;                             // 0x006bfecc: sd $s0, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006bfed0: sd $ra, 0x40($sp)
    func_006def58();  // 6def58                                 // 0x006bfed4: jal 0x6def58
    a0 = 0x14;                                                  // 0x006bfed8: addiu $a0, $zero, 0x14
    s0 = v0;                                                    // 0x006bfedc: move $s0, $v0
    if (s0 == 0) { v0 = 0xee; goto label_0x6bff0c; }            // 0x006bfee0: beqzl $s0, 0x6bff0c
    /* (delay slot executed only when the branch above is taken) */  // 0x006bfee4: addiu $v0, $zero, 0xee
    *(uint32_t*)(s0) = 0;                                       // 0x006bfee8: sw $zero, 0($s0)
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006bfeec: sw $zero, 4($s0)
    func_006bf4b8();  // 6bf4b8                                 // 0x006bfef0: jal 0x6bf4b8
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006bfef4: sw $zero, 0xc($s0)
    v1 = v0;                                                    // 0x006bfef8: move $v1, $v0
    v0 = 0;                                                     // 0x006bfefc: move $v0, $zero
    *(uint32_t*)((s0) + 8) = v1;                                // 0x006bff00: sw $v1, 8($s0)
    goto label_0x6bff2c;                                        // 0x006bff04: b 0x6bff2c
    if (v1 != 0) v0 = s0;                                       // 0x006bff08: movn $v0, $s0, $v1
label_0x6bff0c:
    a0 = 0xd;                                                   // 0x006bff0c: addiu $a0, $zero, 0xd
    *(uint32_t*)((sp) + 0x2c) = v0;                             // 0x006bff10: sw $v0, 0x2c($sp)
    a1 = 0xd3;                                                  // 0x006bff14: addiu $a1, $zero, 0xd3
    a2 = 0x21;                                                  // 0x006bff18: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006bff1c: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006bff20: jal 0x6d3230
    t0 = 0;                                                     // 0x006bff24: move $t0, $zero
    v0 = 0;                                                     // 0x006bff28: move $v0, $zero
label_0x6bff2c:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006bff2c: ld $ra, 0x40($sp)
    s0 = *(int64_t*)((sp) + 0x30);                              // 0x006bff30: ld $s0, 0x30($sp)
    return;                                                     // 0x006bff34: jr $ra
    sp = sp + 0x50;                                             // 0x006bff38: addiu $sp, $sp, 0x50
}