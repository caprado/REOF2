void func_00587f40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00587f40: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00587f44: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00587f48: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00587f4c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x00587f50: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x00587f54: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x00587f58: move $s1, $a1
    func_00588c60();  // 588c60                                 // 0x00587f5c: jal 0x588c60
    s0 = 0;                                                     // 0x00587f60: move $s0, $zero
    v1 = *(int16_t*)((v0) + 8);                                 // 0x00587f64: lh $v1, 8($v0)
    v0 = *(int16_t*)((s2) + 0x24);                              // 0x00587f68: lh $v0, 0x24($s2)
    at = (v0 < v1) ? 1 : 0;                                     // 0x00587f6c: slt $at, $v0, $v1
    if (at == 0) goto label_0x587fa0;                           // 0x00587f70: beqz $at, 0x587fa0
    /* nop */                                                   // 0x00587f74: nop 
    v0 = v0 + 8;                                                // 0x00587f78: addiu $v0, $v0, 8
    *(uint16_t*)((s2) + 0x24) = v0;                             // 0x00587f7c: sh $v0, 0x24($s2)
    v0 = *(int16_t*)((s2) + 0x24);                              // 0x00587f80: lh $v0, 0x24($s2)
    at = (v1 < v0) ? 1 : 0;                                     // 0x00587f84: slt $at, $v1, $v0
    if (at == 0) goto label_0x587f94;                           // 0x00587f88: beqz $at, 0x587f94
    /* nop */                                                   // 0x00587f8c: nop 
    *(uint16_t*)((s2) + 0x24) = v1;                             // 0x00587f90: sh $v1, 0x24($s2)
label_0x587f94:
    func_005860c0();  // 5860c0                                 // 0x00587f94: jal 0x5860c0
    a0 = *(uint8_t*)((s1) + 2);                                 // 0x00587f98: lbu $a0, 2($s1)
    s0 = 3;                                                     // 0x00587f9c: addiu $s0, $zero, 3
label_0x587fa0:
    v0 = s0;                                                    // 0x00587fa0: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00587fa4: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00587fa8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00587fac: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00587fb0: lq $s0, 0($sp)
    return;                                                     // 0x00587fb4: jr $ra
    sp = sp + 0x40;                                             // 0x00587fb8: addiu $sp, $sp, 0x40
}