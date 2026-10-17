void func_005d0b60() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d0b60: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d0b64: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d0b68: sq $s0, 0($sp)
    v1 = *(int16_t*)((a1) + 4);                                 // 0x005d0b6c: lh $v1, 4($a1)
    v1 = v1 + -1;                                               // 0x005d0b70: addiu $v1, $v1, -1
    *(uint16_t*)((a1) + 4) = v1;                                // 0x005d0b74: sh $v1, 4($a1)
    v1 = *(int16_t*)((a1) + 4);                                 // 0x005d0b78: lh $v1, 4($a1)
    if (v1 > 0) goto label_0x5d0bcc;                            // 0x005d0b7c: bgtz $v1, 0x5d0bcc
    s0 = a0;                                                    // 0x005d0b80: move $s0, $a0
    func_005a2ca0();  // 5a2ca0                                 // 0x005d0b84: jal 0x5a2ca0
    /* nop */                                                   // 0x005d0b88: nop 
    v0 = *(uint16_t*)((s0) + 0x104a);                           // 0x005d0b8c: lhu $v0, 0x104a($s0)
    at = (v0 < 2) ? 1 : 0;                                      // 0x005d0b90: slti $at, $v0, 2
    if (at != 0) goto label_0x5d0bac;                           // 0x005d0b94: bnez $at, 0x5d0bac
    /* nop */                                                   // 0x005d0b98: nop 
    func_005a57d0();  // 5a57d0                                 // 0x005d0b9c: jal 0x5a57d0
    *(uint16_t*)((s0) + 0x104a) = 0;                            // 0x005d0ba0: sh $zero, 0x104a($s0)
    goto label_0x5d0bd0;                                        // 0x005d0ba4: b 0x5d0bd0
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d0ba8: ld $ra, 0x10($sp)
label_0x5d0bac:
    if (v0 != 0) goto label_0x5d0bc4;                           // 0x005d0bac: bnez $v0, 0x5d0bc4
    /* nop */                                                   // 0x005d0bb0: nop 
    func_005a57d0();  // 5a57d0                                 // 0x005d0bb4: jal 0x5a57d0
    /* nop */                                                   // 0x005d0bb8: nop 
    goto label_0x5d0bcc;                                        // 0x005d0bbc: b 0x5d0bcc
    /* nop */                                                   // 0x005d0bc0: nop 
label_0x5d0bc4:
    func_005a6d70();  // 5a6d70                                 // 0x005d0bc4: jal 0x5a6d70
    a0 = *(uint16_t*)((s0) + 0x104c);                           // 0x005d0bc8: lhu $a0, 0x104c($s0)
label_0x5d0bcc:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d0bcc: ld $ra, 0x10($sp)
label_0x5d0bd0:
    s0 = *(vec128_t*)(sp);                                      // 0x005d0bd0: lq $s0, 0($sp)
    return;                                                     // 0x005d0bd4: jr $ra
    sp = sp + 0x20;                                             // 0x005d0bd8: addiu $sp, $sp, 0x20
}