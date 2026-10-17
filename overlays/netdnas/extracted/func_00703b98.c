void func_00703b98() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00703b98: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00703b9c: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x00703ba0: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00703ba4: sd $s1, 0x18($sp)
    s1 = a0;                                                    // 0x00703ba8: move $s1, $a0
    a2 = s1;                                                    // 0x00703bac: move $a2, $s1
    a1 = sp;                                                    // 0x00703bb0: move $a1, $sp
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00703bb4: sd $ra, 0x20($sp)
    func_0070b508();  // 70b508                                 // 0x00703bb8: jal 0x70b508
    a0 = s0;                                                    // 0x00703bbc: move $a0, $s0
    t0 = 0x74 << 16;                                            // 0x00703bc0: lui $t0, 0x74
    a1 = s0 + 0x14;                                             // 0x00703bc4: addiu $a1, $s0, 0x14
    a2 = s1;                                                    // 0x00703bc8: move $a2, $s1
    t0 = 0x00745308;  // t0 + 0x5308                            // 0x00703bcc: addiu $t0, $t0, 0x5308
    a0 = 0;                                                     // 0x00703bd0: move $a0, $zero
    a3 = 0;                                                     // 0x00703bd4: move $a3, $zero
    t2 = 0;                                                     // 0x00703bd8: move $t2, $zero
    if (v0 == 0) goto label_0x703bf0;                           // 0x00703bdc: beqz $v0, 0x703bf0
    t3 = 3;                                                     // 0x00703be0: addiu $t3, $zero, 3
    goto label_0x703bf8;                                        // 0x00703be4: b 0x703bf8
    v0 = 0;                                                     // 0x00703be8: move $v0, $zero
    /* nop */                                                   // 0x00703bec: nop 
label_0x703bf0:
    func_007018f8();  // 7018f8                                 // 0x00703bf0: jal 0x7018f8
    t1 = *(int32_t*)(sp);                                       // 0x00703bf4: lw $t1, 0($sp)
label_0x703bf8:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00703bf8: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00703bfc: ld $s1, 0x18($sp)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00703c00: ld $ra, 0x20($sp)
    return;                                                     // 0x00703c04: jr $ra
    sp = sp + 0x30;                                             // 0x00703c08: addiu $sp, $sp, 0x30
}