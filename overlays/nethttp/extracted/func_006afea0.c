void func_006afea0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006afea0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006afea4: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006afea8: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006afeac: move $s1, $a1
    s0 = a0;                                                    // 0x006afeb0: move $s0, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006afeb4: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006afeb8: sd $ra, 0x30($sp)
    func_0010ae00();  // 10ae00                                 // 0x006afebc: jal 0x10ae00
    a0 = s1;                                                    // 0x006afec0: move $a0, $s1
    s2 = v0;                                                    // 0x006afec4: move $s2, $v0
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x006afec8: lw $v1, 0xc($s0)
    v0 = -1;                                                    // 0x006afecc: addiu $v0, $zero, -1
    if (v1 == v0) goto label_0x6afef8;                          // 0x006afed0: beq $v1, $v0, 0x6afef8
    a3 = -1;                                                    // 0x006afed4: addiu $a3, $zero, -1
    func_006af338();  // 6af338                                 // 0x006afed8: jal 0x6af338
    a0 = s0;                                                    // 0x006afedc: move $a0, $s0
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x006afee0: lw $v1, 0xc($s0)
    a3 = v1 - v0;                                               // 0x006afee4: subu $a3, $v1, $v0
    if (a3 > 0) goto label_0x6afefc;                            // 0x006afee8: bgtz $a3, 0x6afefc
    a1 = s1;                                                    // 0x006afeec: move $a1, $s1
    goto label_0x6aff28;                                        // 0x006afef0: b 0x6aff28
    v0 = -0x3ed;                                                // 0x006afef4: addiu $v0, $zero, -0x3ed
label_0x6afef8:
    a1 = s1;                                                    // 0x006afef8: move $a1, $s1
label_0x6afefc:
    a0 = s0;                                                    // 0x006afefc: move $a0, $s0
    a2 = s2;                                                    // 0x006aff00: move $a2, $s2
    func_006b5198();  // 6b5198                                 // 0x006aff04: jal 0x6b5198
    t0 = 0;                                                     // 0x006aff08: move $t0, $zero
    if (v0 < 0) goto label_0x6aff34;                            // 0x006aff0c: bltz $v0, 0x6aff34
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006aff10: ld $ra, 0x30($sp)
    if (v0 != s2) goto label_0x6aff24;                          // 0x006aff14: bne $v0, $s2, 0x6aff24
    v0 = -0x3eb;                                                // 0x006aff18: addiu $v0, $zero, -0x3eb
    goto label_0x6aff34;                                        // 0x006aff1c: b 0x6aff34
    v0 = 0;                                                     // 0x006aff20: move $v0, $zero
label_0x6aff24:
    /* nop */                                                   // 0x006aff24: nop 
label_0x6aff28:
    *(uint32_t*)((s0) + 0x20) = v0;                             // 0x006aff28: sw $v0, 0x20($s0)
    v0 = -1;                                                    // 0x006aff2c: addiu $v0, $zero, -1
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006aff30: ld $ra, 0x30($sp)
label_0x6aff34:
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006aff34: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006aff38: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006aff3c: ld $s0, 0($sp)
    return;                                                     // 0x006aff40: jr $ra
    sp = sp + 0x40;                                             // 0x006aff44: addiu $sp, $sp, 0x40
}