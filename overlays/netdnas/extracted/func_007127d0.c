void func_007127d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007127d0: addiu $sp, $sp, -0x20
    a2 = 0x74 << 16;                                            // 0x007127d4: lui $a2, 0x74
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x007127d8: sd $s0, 0x10($sp)
    s0 = a0;                                                    // 0x007127dc: move $s0, $a0
    a2 = 0x007467c0;  // a2 + 0x67c0                            // 0x007127e0: addiu $a2, $a2, 0x67c0
    a0 = a1;                                                    // 0x007127e4: move $a0, $a1
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x007127e8: sd $ra, 0x18($sp)
    func_0070b5b8();  // 70b5b8                                 // 0x007127ec: jal 0x70b5b8
    a1 = sp;                                                    // 0x007127f0: move $a1, $sp
    if (v0 != 0) goto label_0x71281c;                           // 0x007127f4: bnez $v0, 0x71281c
    a1 = 0x18;                                                  // 0x007127f8: addiu $a1, $zero, 0x18
    a0 = *(int32_t*)(sp);                                       // 0x007127fc: lw $a0, 0($sp)
    v1 = *(int32_t*)((a0) + 4);                                 // 0x00712800: lw $v1, 4($a0)
    if (v1 == a1) { v1 = *(int32_t*)(a0); goto label_0x712818; }  // 0x00712804: beql $v1, $a1, 0x712818
    /* (delay slot executed only when the branch above is taken) */  // 0x00712808: lw $v1, 0($a0)
    goto label_0x71281c;                                        // 0x0071280c: b 0x71281c
    v0 = 0x21e;                                                 // 0x00712810: addiu $v0, $zero, 0x21e
    /* nop */                                                   // 0x00712814: nop 
label_0x712818:
    *(uint32_t*)(s0) = v1;                                      // 0x00712818: sw $v1, 0($s0)
label_0x71281c:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0071281c: ld $s0, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00712820: ld $ra, 0x18($sp)
    return;                                                     // 0x00712824: jr $ra
    sp = sp + 0x20;                                             // 0x00712828: addiu $sp, $sp, 0x20
}