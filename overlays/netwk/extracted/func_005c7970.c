void func_005c7970() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005c7970: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005c7974: sd $ra, 0($sp)
    v1 = *(int16_t*)((a0) + 0x16);                              // 0x005c7978: lh $v1, 0x16($a0)
    v1 = v1 + -1;                                               // 0x005c797c: addiu $v1, $v1, -1
    *(uint16_t*)((a0) + 0x16) = v1;                             // 0x005c7980: sh $v1, 0x16($a0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x005c7984: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x005c7988: dsra32 $v1, $v1, 0x10
    if (v1 != 0) goto label_0x5c79a4;                           // 0x005c798c: bnez $v1, 0x5c79a4
    /* nop */                                                   // 0x005c7990: nop 
    v0 = *(int8_t*)((a0) + 0xe);                                // 0x005c7994: lb $v0, 0xe($a0)
    v0 = v0 + 1;                                                // 0x005c7998: addiu $v0, $v0, 1
    func_00549240();  // 549240                                 // 0x005c799c: jal 0x549240
    *(uint8_t*)((a0) + 0xe) = v0;                               // 0x005c79a0: sb $v0, 0xe($a0)
label_0x5c79a4:
    ra = *(int64_t*)(sp);                                       // 0x005c79a4: ld $ra, 0($sp)
    return;                                                     // 0x005c79a8: jr $ra
    sp = sp + 0x10;                                             // 0x005c79ac: addiu $sp, $sp, 0x10
}