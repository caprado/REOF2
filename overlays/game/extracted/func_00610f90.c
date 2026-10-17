void func_00610f90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = a0 & 0xffff;                                           // 0x00610f90: andi $a3, $a0, 0xffff
    at = 0x31 << 16;                                            // 0x00610f94: lui $at, 0x31
    a0 = a1 & 0xffff;                                           // 0x00610f98: andi $a0, $a1, 0xffff
    v0 = 0xff;                                                  // 0x00610f9c: addiu $v0, $zero, 0xff
    a1 = g_0031385c;  // Global at 0x0031385c                   // 0x00610fa0: lw $a1, 0x385c($at)
    goto label_0x610fe4;                                        // 0x00610fa4: b 0x610fe4
    t0 = a1;                                                    // 0x00610fa8: move $t0, $a1
label_0x610fac:
    if (v1 != a3) goto label_0x610fe0;                          // 0x00610fac: bne $v1, $a3, 0x610fe0
    /* nop */                                                   // 0x00610fb0: nop 
    v1 = *(uint8_t*)((t0) + 1);                                 // 0x00610fb4: lbu $v1, 1($t0)
    if (v1 != a0) goto label_0x610fe0;                          // 0x00610fb8: bne $v1, $a0, 0x610fe0
    /* nop */                                                   // 0x00610fbc: nop 
    a0 = *(uint16_t*)((t0) + 4);                                // 0x00610fc0: lhu $a0, 4($t0)
    v1 = a2 & 0xffff;                                           // 0x00610fc4: andi $v1, $a2, 0xffff
    v0 = v1 << 2;                                               // 0x00610fc8: sll $v0, $v1, 2
    v0 = v0 + v1;                                               // 0x00610fcc: addu $v0, $v0, $v1
    v1 = v0 << 2;                                               // 0x00610fd0: sll $v1, $v0, 2
    v0 = a1 + a0;                                               // 0x00610fd4: addu $v0, $a1, $a0
    goto label_0x610ff4;                                        // 0x00610fd8: b 0x610ff4
    v0 = v0 + v1;                                               // 0x00610fdc: addu $v0, $v0, $v1
label_0x610fe0:
    t0 = t0 + 8;                                                // 0x00610fe0: addiu $t0, $t0, 8
label_0x610fe4:
    v1 = *(uint8_t*)(t0);                                       // 0x00610fe4: lbu $v1, 0($t0)
    if (v1 != v0) goto label_0x610fac;                          // 0x00610fe8: bne $v1, $v0, 0x610fac
    /* nop */                                                   // 0x00610fec: nop 
    v0 = 0;                                                     // 0x00610ff0: move $v0, $zero
label_0x610ff4:
    return;                                                     // 0x00610ff4: jr $ra
}