void func_0059d910() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0059d910: addiu $sp, $sp, -0x40
    v1 = -1;                                                    // 0x0059d914: addiu $v1, $zero, -1
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0059d918: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0059d91c: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059d920: sq $s1, 0x10($sp)
    s2 = (uint128_t)0 << 64 | (uint64_t)v1;  // pack two 64-bit // 0x0059d924: pcpyld $s2, $zero, $v1
    *(vec128_t*)(sp) = s0;                                      // 0x0059d928: sq $s0, 0($sp)
    goto label_0x59d97c;                                        // 0x0059d92c: b 0x59d97c
    s1 = a0;                                                    // 0x0059d930: move $s1, $a0
label_0x59d934:
    v0 = -1;                                                    // 0x0059d934: addiu $v0, $zero, -1
    v0 = (uint128_t)0 << 64 | (uint64_t)v0;  // pack two 64-bit // 0x0059d938: pcpyld $v0, $zero, $v0
    if (s2 == v0) goto label_0x59d950;                          // 0x0059d93c: beq $s2, $v0, 0x59d950
    s0 = *(int32_t*)((s1) + 0x14);                              // 0x0059d940: lw $s0, 0x14($s1)
    v0 = *(int64_t*)((s1) + 8);                                 // 0x0059d944: ld $v0, 8($s1)
    if (v0 == s2) goto label_0x59d96c;                          // 0x0059d948: beq $v0, $s2, 0x59d96c
    /* nop */                                                   // 0x0059d94c: nop 
label_0x59d950:
    a0 = *(int64_t*)((s1) + 8);                                 // 0x0059d950: ld $a0, 8($s1)
    v0 = -1;                                                    // 0x0059d954: addiu $v0, $zero, -1
    v0 = (uint128_t)0 << 64 | (uint64_t)v0;  // pack two 64-bit // 0x0059d958: pcpyld $v0, $zero, $v0
    if (a0 == v0) goto label_0x59d96c;                          // 0x0059d95c: beq $a0, $v0, 0x59d96c
    /* nop */                                                   // 0x0059d960: nop 
    func_00598420();  // 598420                                 // 0x0059d964: jal 0x598420
    /* nop */                                                   // 0x0059d968: nop 
label_0x59d96c:
    s2 = *(int64_t*)((s1) + 8);                                 // 0x0059d96c: ld $s2, 8($s1)
    func_0059d7c0();  // 59d7c0                                 // 0x0059d970: jal 0x59d7c0
    a0 = s1;                                                    // 0x0059d974: move $a0, $s1
    s1 = s0;                                                    // 0x0059d978: move $s1, $s0
label_0x59d97c:
    if (s1 != 0) goto label_0x59d934;                           // 0x0059d97c: bnez $s1, 0x59d934
    /* nop */                                                   // 0x0059d980: nop 
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0059d984: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0059d988: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059d98c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059d990: lq $s0, 0($sp)
    return;                                                     // 0x0059d994: jr $ra
    sp = sp + 0x40;                                             // 0x0059d998: addiu $sp, $sp, 0x40
}