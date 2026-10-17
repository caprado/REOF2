void func_00661e80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00661e80: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00661e84: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00661e88: sq $s0, 0($sp)
    a1 = *(int16_t*)((a0) + 0xc);                               // 0x00661e8c: lh $a1, 0xc($a0)
    s0 = a0;                                                    // 0x00661e90: move $s0, $a0
    v1 = a1 + -1;                                               // 0x00661e94: addiu $v1, $a1, -1
    if (a1 >= 0) goto label_0x661ebc;                           // 0x00661e98: bgez $a1, 0x661ebc
    *(uint16_t*)((a0) + 0xc) = v1;                              // 0x00661e9c: sh $v1, 0xc($a0)
    a0 = *(int16_t*)((s0) + 0x23e);                             // 0x00661ea0: lh $a0, 0x23e($s0)
    a2 = s0 + 0x38;                                             // 0x00661ea4: addiu $a2, $s0, 0x38
    a1 = *(int32_t*)((s0) + 0x1f0);                             // 0x00661ea8: lw $a1, 0x1f0($s0)
    func_00661170();  // 661170                                 // 0x00661eac: jal 0x661170
    a3 = s0 + 0x90;                                             // 0x00661eb0: addiu $a3, $s0, 0x90
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00661eb4: lh $v1, 0xe($s0)
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00661eb8: sh $v1, 0xc($s0)
label_0x661ebc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00661ebc: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00661ec0: lq $s0, 0($sp)
    return;                                                     // 0x00661ec4: jr $ra
    sp = sp + 0x20;                                             // 0x00661ec8: addiu $sp, $sp, 0x20
}