void func_006c5e50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006c5e50: addiu $sp, $sp, -0x60
    v1 = 0;                                                     // 0x006c5e54: move $v1, $zero
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c5e58: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c5e5c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006c5e60: sd $ra, 0x50($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c5e64: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c5e68: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c5e6c: sd $s0, 0($sp)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006c5e70: lw $v0, 4($a0)
    s2 = v0 + -1;                                               // 0x006c5e74: addiu $s2, $v0, -1
    if (s2 < 0) goto label_0x6c5ed0;                            // 0x006c5e78: bltz $s2, 0x6c5ed0
    s4 = a1;                                                    // 0x006c5e7c: move $s4, $a1
    s3 = *(int32_t*)(a0);                                       // 0x006c5e80: lw $s3, 0($a0)
    /* nop */                                                   // 0x006c5e84: nop 
label_0x6c5e88:
    v0 = s2 << 3;                                               // 0x006c5e88: sll $v0, $s2, 3
    v1 = (int64_t)v1 << 0x20;                                   // 0x006c5e8c: dsll32 $v1, $v1, 0
    v0 = v0 + s3;                                               // 0x006c5e90: addu $v0, $v0, $s3
    a1 = s4;                                                    // 0x006c5e94: move $a1, $s4
    s0 = *(int64_t*)(v0);                                       // 0x006c5e98: ld $s0, 0($v0)
    s1 = 0xffff << 16;                                          // 0x006c5e9c: lui $s1, 0xffff
    s1 = (uint64_t)s1 >> 0x20;                                  // 0x006c5ea0: dsrl32 $s1, $s1, 0
    s2 = s2 + -1;                                               // 0x006c5ea4: addiu $s2, $s2, -1
    a0 = (uint64_t)s0 >> 0x20;                                  // 0x006c5ea8: dsrl32 $a0, $s0, 0
    func_00110a68();  // 110a68                                 // 0x006c5eac: jal 0x110a68
    a0 = v1 | a0;                                               // 0x006c5eb0: or $a0, $v1, $a0
    v0 = (int64_t)v0 << 0x20;                                   // 0x006c5eb4: dsll32 $v0, $v0, 0
    s0 = s0 & s1;                                               // 0x006c5eb8: and $s0, $s0, $s1
    a0 = v0 | s0;                                               // 0x006c5ebc: or $a0, $v0, $s0
    func_00110a68();  // 110a68                                 // 0x006c5ec0: jal 0x110a68
    a1 = s4;                                                    // 0x006c5ec4: move $a1, $s4
    if (s2 >= 0) goto label_0x6c5e88;                           // 0x006c5ec8: bgez $s2, 0x6c5e88
    v1 = v0;                                                    // 0x006c5ecc: move $v1, $v0
label_0x6c5ed0:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006c5ed0: ld $ra, 0x50($sp)
    v0 = v1;                                                    // 0x006c5ed4: move $v0, $v1
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c5ed8: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c5edc: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c5ee0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c5ee4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c5ee8: ld $s0, 0($sp)
    return;                                                     // 0x006c5eec: jr $ra
    sp = sp + 0x60;                                             // 0x006c5ef0: addiu $sp, $sp, 0x60
}