void func_0070ba50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0070ba50: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x0070ba54: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0070ba58: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0070ba5c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x0070ba60: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x70ba98;                          // 0x0070ba64: beq $a1, $v1, 0x70ba98
    s0 = a0;                                                    // 0x0070ba68: move $s0, $a0
    if (a1 == 0) goto label_0x70ba7c;                           // 0x0070ba6c: beqz $a1, 0x70ba7c
    /* nop */                                                   // 0x0070ba70: nop 
    goto label_0x70bb00;                                        // 0x0070ba74: b 0x70bb00
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070ba78: ld $ra, 0x10($sp)
label_0x70ba7c:
    v0 = a1 + 1;                                                // 0x0070ba7c: addiu $v0, $a1, 1
    a2 = 0;                                                     // 0x0070ba80: move $a2, $zero
    a1 = 0;                                                     // 0x0070ba84: move $a1, $zero
    func_0070e6d0();  // 70e6d0                                 // 0x0070ba88: jal 0x70e6d0
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x0070ba8c: sb $v0, 0xa($s0)
    goto label_0x70bafc;                                        // 0x0070ba90: b 0x70bafc
    /* nop */                                                   // 0x0070ba94: nop 
label_0x70ba98:
    v0 = 0x3f80 << 16;                                          // 0x0070ba98: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0070ba9c: mtc1 $v0, $f12
    func_0070e890();  // 70e890                                 // 0x0070baa0: jal 0x70e890
    /* nop */                                                   // 0x0070baa4: nop 
    v0 = (int64_t)v0 << 0x38;                                   // 0x0070baa8: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x0070baac: dsra32 $v0, $v0, 0x18
    if (v0 <= 0) goto label_0x70bac8;                           // 0x0070bab0: blez $v0, 0x70bac8
    a0 = s0;                                                    // 0x0070bab4: move $a0, $s0
    func_0070d990();  // 70d990                                 // 0x0070bab8: jal 0x70d990
    a0 = s0;                                                    // 0x0070babc: move $a0, $s0
    goto label_0x70bafc;                                        // 0x0070bac0: b 0x70bafc
    /* nop */                                                   // 0x0070bac4: nop 
label_0x70bac8:
    func_00612150();  // 612150                                 // 0x0070bac8: jal 0x612150
    a1 = 0xfa;                                                  // 0x0070bacc: addiu $a1, $zero, 0xfa
    if (v0 == 0) goto label_0x70bae8;                           // 0x0070bad0: beqz $v0, 0x70bae8
    a0 = s0;                                                    // 0x0070bad4: move $a0, $s0
    func_0070da60();  // 70da60                                 // 0x0070bad8: jal 0x70da60
    /* nop */                                                   // 0x0070badc: nop 
    goto label_0x70bafc;                                        // 0x0070bae0: b 0x70bafc
    /* nop */                                                   // 0x0070bae4: nop 
label_0x70bae8:
    v1 = *(uint8_t*)((s0) + 0xbca);                             // 0x0070bae8: lbu $v1, 0xbca($s0)
    if (v1 <= 0) goto label_0x70bafc;                           // 0x0070baec: blez $v1, 0x70bafc
    a0 = s0;                                                    // 0x0070baf0: move $a0, $s0
    func_0070da60();  // 70da60                                 // 0x0070baf4: jal 0x70da60
    /* nop */                                                   // 0x0070baf8: nop 
label_0x70bafc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0070bafc: ld $ra, 0x10($sp)
label_0x70bb00:
    s0 = *(vec128_t*)(sp);                                      // 0x0070bb00: lq $s0, 0($sp)
    return;                                                     // 0x0070bb04: jr $ra
    sp = sp + 0x20;                                             // 0x0070bb08: addiu $sp, $sp, 0x20
}