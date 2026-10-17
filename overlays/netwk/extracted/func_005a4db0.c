void func_005a4db0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005a4db0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005a4db4: sd $ra, 0($sp)
    v1 = *(int8_t*)((a0) + 0x10);                               // 0x005a4db8: lb $v1, 0x10($a0)
    at = ((unsigned)v1 < (unsigned)8) ? 1 : 0;                  // 0x005a4dbc: sltiu $at, $v1, 8
    if (at == 0) goto label_0x5a4df8;                           // 0x005a4dc0: beqz $at, 0x5a4df8
    a1 = 0x60 << 16;                                            // 0x005a4dc4: lui $a1, 0x60
    v1 = v1 << 2;                                               // 0x005a4dc8: sll $v1, $v1, 2
    a1 = 0x005f8cc0;  // a1 + -0x7340                           // 0x005a4dcc: addiu $a1, $a1, -0x7340
    v1 = v1 + a1;                                               // 0x005a4dd0: addu $v1, $v1, $a1
    v1 = *(int32_t*)(v1);                                       // 0x005a4dd4: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x005a4dd8: jr $v1
    /* nop */                                                   // 0x005a4ddc: nop 
    func_005a4e10();  // 5a4e10                                 // 0x005a4de0: jal 0x5a4e10
    /* nop */                                                   // 0x005a4de4: nop 
    goto label_0x5a4dfc;                                        // 0x005a4de8: b 0x5a4dfc
    ra = *(int64_t*)(sp);                                       // 0x005a4dec: ld $ra, 0($sp)
    func_005a5040();  // 5a5040                                 // 0x005a4df0: jal 0x5a5040
    /* nop */                                                   // 0x005a4df4: nop 
label_0x5a4df8:
    ra = *(int64_t*)(sp);                                       // 0x005a4df8: ld $ra, 0($sp)
label_0x5a4dfc:
    return;                                                     // 0x005a4dfc: jr $ra
    sp = sp + 0x10;                                             // 0x005a4e00: addiu $sp, $sp, 0x10
}