void func_006abe40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006abe40: addiu $sp, $sp, -0x20
    v1 = (int64_t)a1 << 0x30;                                   // 0x006abe44: dsll32 $v1, $a1, 0x10
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006abe48: sd $ra, 0x10($sp)
    v1 = (int64_t)v1 >> 0x30;                                   // 0x006abe4c: dsra32 $v1, $v1, 0x10
    *(vec128_t*)(sp) = s0;                                      // 0x006abe50: sq $s0, 0($sp)
    at = (v1 < 0x38f) ? 1 : 0;                                  // 0x006abe54: slti $at, $v1, 0x38f
    if (at == 0) goto label_0x6abe6c;                           // 0x006abe58: beqz $at, 0x6abe6c
    s0 = a0;                                                    // 0x006abe5c: move $s0, $a0
    at = (v1 < -0x38e) ? 1 : 0;                                 // 0x006abe60: slti $at, $v1, -0x38e
    if (at == 0) goto label_0x6abe84;                           // 0x006abe64: beqz $at, 0x6abe84
    /* nop */                                                   // 0x006abe68: nop 
label_0x6abe6c:
    a0 = a1;                                                    // 0x006abe6c: move $a0, $a1
    func_006115b0();  // 6115b0                                 // 0x006abe70: jal 0x6115b0
    a1 = 0xccd;                                                 // 0x006abe74: addiu $a1, $zero, 0xccd
    v1 = *(int16_t*)((s0) + 0x92);                              // 0x006abe78: lh $v1, 0x92($s0)
    v1 = v1 + v0;                                               // 0x006abe7c: addu $v1, $v1, $v0
    *(uint16_t*)((s0) + 0x92) = v1;                             // 0x006abe80: sh $v1, 0x92($s0)
label_0x6abe84:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006abe84: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x006abe88: lq $s0, 0($sp)
    return;                                                     // 0x006abe8c: jr $ra
    sp = sp + 0x20;                                             // 0x006abe90: addiu $sp, $sp, 0x20
}