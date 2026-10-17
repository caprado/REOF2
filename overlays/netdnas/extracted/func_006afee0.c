void func_006afee0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006afee0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006afee4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006afee8: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006afeec: sd $ra, 0x10($sp)
    func_001141d0();  // 1141d0                                 // 0x006afef0: jal 0x1141d0
    s1 = 1;                                                     // 0x006afef4: addiu $s1, $zero, 1
    func_001cb130();  // 1cb130                                 // 0x006afef8: jal 0x1cb130
    a0 = v0;                                                    // 0x006afefc: move $a0, $v0
    v1 = 0x73 << 16;                                            // 0x006aff00: lui $v1, 0x73
    if (v0 >= 0) goto label_0x6aff28;                           // 0x006aff04: bgez $v0, 0x6aff28
    s0 = 0x0072ff30;  // v1 + -0xd0                             // 0x006aff08: addiu $s0, $v1, -0xd0
    s0 = *(int64_t*)(sp);                                       // 0x006aff0c: ld $s0, 0($sp)
    v0 = 0;                                                     // 0x006aff10: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006aff14: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006aff18: ld $ra, 0x10($sp)
    return;                                                     // 0x006aff1c: jr $ra
    sp = sp + 0x20;                                             // 0x006aff20: addiu $sp, $sp, 0x20
    /* nop */                                                   // 0x006aff24: nop 
label_0x6aff28:
    a0 = 1 << 16;                                               // 0x006aff28: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006aff2c: addu $a0, $a0, $s0
    func_00114320();  // 114320                                 // 0x006aff30: jal 0x114320
    a0 = *(int32_t*)((a0) + 0x6d8);                             // 0x006aff34: lw $a0, 0x6d8($a0)
    a0 = 1 << 16;                                               // 0x006aff38: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006aff3c: addu $a0, $a0, $s0
    func_00114320();  // 114320                                 // 0x006aff40: jal 0x114320
    a0 = *(int32_t*)((a0) + 0x6c8);                             // 0x006aff44: lw $a0, 0x6c8($a0)
    at = 1 << 16;                                               // 0x006aff48: lui $at, 1
    at = at + s0;                                               // 0x006aff4c: addu $at, $at, $s0
    *(uint32_t*)((at) + 0x6f8) = s1;                            // 0x006aff50: sw $s1, 0x6f8($at)
    a0 = 1 << 16;                                               // 0x006aff54: lui $a0, 1
    a0 = a0 + s0;                                               // 0x006aff58: addu $a0, $a0, $s0
    func_00114300();  // 114300                                 // 0x006aff5c: jal 0x114300
    a0 = *(int32_t*)((a0) + 0x6c8);                             // 0x006aff60: lw $a0, 0x6c8($a0)
    func_006b1b28();  // 6b1b28                                 // 0x006aff64: jal 0x6b1b28
    /* nop */                                                   // 0x006aff68: nop 
    goto label_0x6aff28;                                        // 0x006aff6c: b 0x6aff28
}