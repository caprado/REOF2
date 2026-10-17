void func_0011db80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = COP0_REG12;  // Read system control register           // 0x0011db80: mfc0 $v1, $12
    v0 = 1 << 16;                                               // 0x0011db84: lui $v0, 1
    v1 = v1 & v0;                                               // 0x0011db88: and $v1, $v1, $v0
    if (v1 == 0) goto label_0x11dbbc;                           // 0x0011db8c: beqz $v1, 0x11dbbc
    a2 = 1 << 16;                                               // 0x0011db90: lui $a2, 1
    /* nop */                                                   // 0x0011db94: nop 
label_0x11db98:
    /* disable interrupts */                                    // 0x0011db98: di 
    /* memory sync */                                           // 0x0011db9c: sync.p 
    v0 = COP0_REG12;  // Read system control register           // 0x0011dba0: mfc0 $v0, $12
    v0 = v0 & a2;                                               // 0x0011dba4: and $v0, $v0, $a2
    /* nop */                                                   // 0x0011dba8: nop 
    /* nop */                                                   // 0x0011dbac: nop 
    /* nop */                                                   // 0x0011dbb0: nop 
    if (v0 != 0) goto label_0x11db98;                           // 0x0011dbb4: bnez $v0, 0x11db98
    /* nop */                                                   // 0x0011dbb8: nop 
label_0x11dbbc:
    v0 = COP0_REG12;  // Read system control register           // 0x0011dbbc: mfc0 $v0, $12
    /* memory sync */                                           // 0x0011dbc0: sync.p 
    v0 = v0 | 6;                                                // 0x0011dbc4: ori $v0, $v0, 6
    v0 = v0 ^ 2;                                                // 0x0011dbc8: xori $v0, $v0, 2
    v0 = v0 | v1;                                               // 0x0011dbcc: or $v0, $v0, $v1
    COP0_REG12 = v0;  // Write system control register          // 0x0011dbd0: mtc0 $v0, $12
    /* memory sync */                                           // 0x0011dbd4: sync.p 
    *(uint32_t*)(a0) = a1;                                      // 0x0011dbd8: sw $a1, 0($a0)
    COP0_REG30 = ra;  // Write system control register          // 0x0011dbdc: mtc0 $ra, $30
    /* memory sync */                                           // 0x0011dbe0: sync.p 
    /* eret  */                                                 // 0x0011dbe4: eret 
    return;                                                     // 0x0011dbe8: jr $ra
}