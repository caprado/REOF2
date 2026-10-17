void func_005c7900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005c7900: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005c7904: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005c7908: sq $s0, 0($sp)
    a1 = *(int16_t*)((a0) + 0x16);                              // 0x005c790c: lh $a1, 0x16($a0)
    s0 = a0;                                                    // 0x005c7910: move $s0, $a0
    v1 = a1 + 1;                                                // 0x005c7914: addiu $v1, $a1, 1
    at = (a1 < 0x12c) ? 1 : 0;                                  // 0x005c7918: slti $at, $a1, 0x12c
    if (at == 0) goto label_0x5c7944;                           // 0x005c791c: beqz $at, 0x5c7944
    *(uint16_t*)((a0) + 0x16) = v1;                             // 0x005c7920: sh $v1, 0x16($a0)
    v1 = *(int16_t*)((s0) + 0x16);                              // 0x005c7924: lh $v1, 0x16($s0)
    v1 = (v1 < 0x4c) ? 1 : 0;                                   // 0x005c7928: slti $v1, $v1, 0x4c
    if (v1 != 0) goto label_0x5c7960;                           // 0x005c792c: bnez $v1, 0x5c7960
    a0 = 0x30;                                                  // 0x005c7930: addiu $a0, $zero, 0x30
    func_00548290();  // 548290                                 // 0x005c7934: jal 0x548290
    /* nop */                                                   // 0x005c7938: nop 
    if (v0 == 0) goto label_0x5c7960;                           // 0x005c793c: beqz $v0, 0x5c7960
    /* nop */                                                   // 0x005c7940: nop 
label_0x5c7944:
    v0 = *(int8_t*)((s0) + 0xe);                                // 0x005c7944: lb $v0, 0xe($s0)
    a1 = 0xa;                                                   // 0x005c7948: addiu $a1, $zero, 0xa
    a0 = 0;                                                     // 0x005c794c: move $a0, $zero
    v0 = v0 + 1;                                                // 0x005c7950: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xe) = v0;                               // 0x005c7954: sb $v0, 0xe($s0)
    func_005460c0();  // 5460c0                                 // 0x005c7958: jal 0x5460c0
    *(uint16_t*)((s0) + 0x16) = a1;                             // 0x005c795c: sh $a1, 0x16($s0)
label_0x5c7960:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005c7960: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005c7964: lq $s0, 0($sp)
    return;                                                     // 0x005c7968: jr $ra
    sp = sp + 0x20;                                             // 0x005c796c: addiu $sp, $sp, 0x20
}