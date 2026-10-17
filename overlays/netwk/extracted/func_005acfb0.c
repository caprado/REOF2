void func_005acfb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005acfb0: addiu $sp, $sp, -0x10
    v1 = 1;                                                     // 0x005acfb4: addiu $v1, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x005acfb8: sd $ra, 0($sp)
    a1 = *(int8_t*)((a0) + 0x10);                               // 0x005acfbc: lb $a1, 0x10($a0)
    if (a1 == v1) goto label_0x5acfe8;                          // 0x005acfc0: beq $a1, $v1, 0x5acfe8
    /* nop */                                                   // 0x005acfc4: nop 
    if (a1 == 0) goto label_0x5acfd8;                           // 0x005acfc8: beqz $a1, 0x5acfd8
    /* nop */                                                   // 0x005acfcc: nop 
    goto label_0x5ad00c;                                        // 0x005acfd0: b 0x5ad00c
    ra = *(int64_t*)(sp);                                       // 0x005acfd4: ld $ra, 0($sp)
label_0x5acfd8:
    func_0054de40();  // 54de40                                 // 0x005acfd8: jal 0x54de40
    /* nop */                                                   // 0x005acfdc: nop 
    goto label_0x5ad008;                                        // 0x005acfe0: b 0x5ad008
    /* nop */                                                   // 0x005acfe4: nop 
label_0x5acfe8:
    v1 = *(int8_t*)((a0) + 0xf);                                // 0x005acfe8: lb $v1, 0xf($a0)
    v1 = v1 + 1;                                                // 0x005acfec: addiu $v1, $v1, 1
    *(uint8_t*)((a0) + 0xf) = v1;                               // 0x005acff0: sb $v1, 0xf($a0)
    *(uint8_t*)((a0) + 0x10) = 0;                               // 0x005acff4: sb $zero, 0x10($a0)
    *(uint8_t*)((a0) + 0x9c4) = 0;                              // 0x005acff8: sb $zero, 0x9c4($a0)
    *(uint8_t*)((a0) + 0x9c3) = 0;                              // 0x005acffc: sb $zero, 0x9c3($a0)
    *(uint8_t*)((a0) + 0x9a3) = 0;                              // 0x005ad000: sb $zero, 0x9a3($a0)
    *(uint8_t*)((a0) + 0x9a2) = 0;                              // 0x005ad004: sb $zero, 0x9a2($a0)
label_0x5ad008:
    ra = *(int64_t*)(sp);                                       // 0x005ad008: ld $ra, 0($sp)
label_0x5ad00c:
    return;                                                     // 0x005ad00c: jr $ra
    sp = sp + 0x10;                                             // 0x005ad010: addiu $sp, $sp, 0x10
}