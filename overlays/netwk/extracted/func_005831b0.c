void func_005831b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x120;                                           // 0x005831b0: addiu $sp, $sp, -0x120
    a2 = 0x100;                                                 // 0x005831b4: addiu $a2, $zero, 0x100
    *(uint64_t*)(sp) = ra;                                      // 0x005831b8: sd $ra, 0($sp)
    func_00583800();  // 583800                                 // 0x005831bc: jal 0x583800
    a1 = sp + 0x10;                                             // 0x005831c0: addiu $a1, $sp, 0x10
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005831c4: lw $v1, -0x5d74($gp)
    v0 = -0xa;                                                  // 0x005831c8: addiu $v0, $zero, -0xa
    v1 = *(int8_t*)((v1) + 0x186);                              // 0x005831cc: lb $v1, 0x186($v1)
    if (v1 == v0) goto label_0x5831e0;                          // 0x005831d0: beq $v1, $v0, 0x5831e0
    a0 = sp + 0x10;                                             // 0x005831d4: addiu $a0, $sp, 0x10
    goto label_0x5831f4;                                        // 0x005831d8: b 0x5831f4
    v0 = 0;                                                     // 0x005831dc: move $v0, $zero
label_0x5831e0:
    func_00583c80();  // 583c80                                 // 0x005831e0: jal 0x583c80
    /* nop */                                                   // 0x005831e4: nop 
    v1 = g_0024b37c;  // Global at 0x0024b37c (gp-0x5d74)       // 0x005831e8: lw $v1, -0x5d74($gp)
    *(uint16_t*)((v1) + 0xf12) = v0;                            // 0x005831ec: sh $v0, 0xf12($v1)
    v0 = 0;                                                     // 0x005831f0: move $v0, $zero
label_0x5831f4:
    ra = *(int64_t*)(sp);                                       // 0x005831f4: ld $ra, 0($sp)
    return;                                                     // 0x005831f8: jr $ra
    sp = sp + 0x120;                                            // 0x005831fc: addiu $sp, $sp, 0x120
}