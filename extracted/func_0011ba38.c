void func_0011ba38() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0011ba38: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x30) = s2;                             // 0x0011ba3c: sd $s2, 0x30($sp)
    s2 = 0x1f << 16;                                            // 0x0011ba40: lui $s2, 0x1f
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0011ba44: sd $ra, 0x40($sp)
    v0 = g_001f0400;  // Global at 0x001f0400                   // 0x0011ba48: lw $v0, 0x400($s2)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x0011ba4c: sd $s1, 0x20($sp)
    if (v0 >= 0) goto label_0x11bb1c;                           // 0x0011ba50: bgez $v0, 0x11bb1c
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x0011ba54: sd $s0, 0x10($sp)
    s1 = 0x25 << 16;                                            // 0x0011ba58: lui $s1, 0x25
    s0 = 0x0024fd80;  // s1 + -0x280                            // 0x0011ba5c: addiu $s0, $s1, -0x280
label_0x11ba60:
    a1 = 0x8000 << 16;                                          // 0x0011ba60: lui $a1, 0x8000
    a0 = s0;                                                    // 0x0011ba64: move $a0, $s0
    a1 = 0x80000006;  // a1 | 6                                 // 0x0011ba68: ori $a1, $a1, 6
    func_001174d8();  // 1174d8                                 // 0x0011ba6c: jal 0x1174d8
    a2 = 0;                                                     // 0x0011ba70: move $a2, $zero
    if (v0 >= 0) { v0 = *(int32_t*)((s0) + 0x24); goto label_0x11ba84; }  // 0x0011ba74: bgezl $v0, 0x11ba84
    /* (delay slot executed only when the branch above is taken) */  // 0x0011ba78: lw $v0, 0x24($s0)
    goto label_0x11bb20;                                        // 0x0011ba7c: b 0x11bb20
    v0 = -1;                                                    // 0x0011ba80: addiu $v0, $zero, -1
label_0x11ba84:
    if (v0 == 0) goto label_0x11baec;                           // 0x0011ba84: beqz $v0, 0x11baec
    a0 = s0;                                                    // 0x0011ba88: move $a0, $s0
    s1 = 0x25 << 16;                                            // 0x0011ba8c: lui $s1, 0x25
    *(uint32_t*)((s2) + 0x400) = 0;                             // 0x0011ba90: sw $zero, 0x400($s2)
    *(uint32_t*)(sp) = 0;                                       // 0x0011ba94: sw $zero, 0($sp)
    a1 = 0xff;                                                  // 0x0011ba98: addiu $a1, $zero, 0xff
    a2 = 0;                                                     // 0x0011ba9c: move $a2, $zero
    a3 = 0;                                                     // 0x0011baa0: move $a3, $zero
    t0 = 0;                                                     // 0x0011baa4: move $t0, $zero
    t1 = 0x0024fb80;  // s1 + -0x480                            // 0x0011baa8: addiu $t1, $s1, -0x480
    t2 = 4;                                                     // 0x0011baac: addiu $t2, $zero, 4
    func_001176a8();  // 1176a8                                 // 0x0011bab0: jal 0x1176a8
    t3 = 0;                                                     // 0x0011bab4: move $t3, $zero
    if (v0 >= 0) goto label_0x11bacc;                           // 0x0011bab8: bgez $v0, 0x11bacc
    v1 = 0x25 << 16;                                            // 0x0011babc: lui $v1, 0x25
    v0 = 0xfffe << 16;                                          // 0x0011bac0: lui $v0, 0xfffe
    goto label_0x11bb20;                                        // 0x0011bac4: b 0x11bb20
    v0 = 0xfffeffff;  // v0 | 0xffff                            // 0x0011bac8: ori $v0, $v0, 0xffff
label_0x11bacc:
    a3 = 0x0024fb80;  // s1 + -0x480                            // 0x0011bacc: addiu $a3, $s1, -0x480
    a2 = 0x0024fda8;  // v1 + -0x258                            // 0x0011bad0: addiu $a2, $v1, -0x258
    /* lwl $a0, 3($a3) */                                       // 0x0011bad4: lwl $a0, 3($a3)
    /* lwr $a0, 0($a3) */                                       // 0x0011bad8: lwr $a0, 0($a3)
    /* swl $a0, 3($a2) */                                       // 0x0011badc: swl $a0, 3($a2)
    /* swr $a0, 0($a2) */                                       // 0x0011bae0: swr $a0, 0($a2)
    goto label_0x11bb20;                                        // 0x0011bae4: b 0x11bb20
    v0 = 0;                                                     // 0x0011bae8: move $v0, $zero
label_0x11baec:
    v0 = 0x10 << 16;                                            // 0x0011baec: lui $v0, 0x10
    v1 = -1;                                                    // 0x0011baf0: addiu $v1, $zero, -1
    /* nop */                                                   // 0x0011baf4: nop 
label_0x11baf8:
    v0 = v0 + -1;                                               // 0x0011baf8: addiu $v0, $v0, -1
    /* nop */                                                   // 0x0011bafc: nop 
    /* nop */                                                   // 0x0011bb00: nop 
    /* nop */                                                   // 0x0011bb04: nop 
    /* nop */                                                   // 0x0011bb08: nop 
    if (v0 != v1) goto label_0x11baf8;                          // 0x0011bb0c: bne $v0, $v1, 0x11baf8
    /* nop */                                                   // 0x0011bb10: nop 
    goto label_0x11ba60;                                        // 0x0011bb14: b 0x11ba60
    s0 = s1 + -0x280;                                           // 0x0011bb18: addiu $s0, $s1, -0x280
label_0x11bb1c:
    v0 = 0;                                                     // 0x0011bb1c: move $v0, $zero
label_0x11bb20:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0011bb20: ld $ra, 0x40($sp)
    s2 = *(int64_t*)((sp) + 0x30);                              // 0x0011bb24: ld $s2, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x0011bb28: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x0011bb2c: ld $s0, 0x10($sp)
    return;                                                     // 0x0011bb30: jr $ra
    sp = sp + 0x50;                                             // 0x0011bb34: addiu $sp, $sp, 0x50
}