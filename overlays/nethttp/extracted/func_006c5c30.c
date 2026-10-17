void func_006c5c30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006c5c30: addiu $sp, $sp, -0x60
    v1 = 0;                                                     // 0x006c5c34: move $v1, $zero
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006c5c38: sd $s4, 0x40($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006c5c3c: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006c5c40: sd $ra, 0x50($sp)
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006c5c44: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006c5c48: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006c5c4c: sd $s0, 0($sp)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x006c5c50: lw $v0, 4($a0)
    s2 = v0 + -1;                                               // 0x006c5c54: addiu $s2, $v0, -1
    if (s2 < 0) goto label_0x6c5cb0;                            // 0x006c5c58: bltz $s2, 0x6c5cb0
    s4 = a1;                                                    // 0x006c5c5c: move $s4, $a1
    s3 = *(int32_t*)(a0);                                       // 0x006c5c60: lw $s3, 0($a0)
    /* nop */                                                   // 0x006c5c64: nop 
label_0x6c5c68:
    v0 = s2 << 3;                                               // 0x006c5c68: sll $v0, $s2, 3
    v1 = (int64_t)v1 << 0x20;                                   // 0x006c5c6c: dsll32 $v1, $v1, 0
    v0 = v0 + s3;                                               // 0x006c5c70: addu $v0, $v0, $s3
    a1 = s4;                                                    // 0x006c5c74: move $a1, $s4
    s0 = *(int64_t*)(v0);                                       // 0x006c5c78: ld $s0, 0($v0)
    s1 = 0xffff << 16;                                          // 0x006c5c7c: lui $s1, 0xffff
    s1 = (uint64_t)s1 >> 0x20;                                  // 0x006c5c80: dsrl32 $s1, $s1, 0
    s2 = s2 + -1;                                               // 0x006c5c84: addiu $s2, $s2, -1
    a0 = (uint64_t)s0 >> 0x20;                                  // 0x006c5c88: dsrl32 $a0, $s0, 0
    func_00110a68();  // 110a68                                 // 0x006c5c8c: jal 0x110a68
    a0 = v1 | a0;                                               // 0x006c5c90: or $a0, $v1, $a0
    v0 = (int64_t)v0 << 0x20;                                   // 0x006c5c94: dsll32 $v0, $v0, 0
    s0 = s0 & s1;                                               // 0x006c5c98: and $s0, $s0, $s1
    a0 = v0 | s0;                                               // 0x006c5c9c: or $a0, $v0, $s0
    func_00110a68();  // 110a68                                 // 0x006c5ca0: jal 0x110a68
    a1 = s4;                                                    // 0x006c5ca4: move $a1, $s4
    if (s2 >= 0) goto label_0x6c5c68;                           // 0x006c5ca8: bgez $s2, 0x6c5c68
    v1 = v0;                                                    // 0x006c5cac: move $v1, $v0
label_0x6c5cb0:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006c5cb0: ld $ra, 0x50($sp)
    v0 = v1;                                                    // 0x006c5cb4: move $v0, $v1
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006c5cb8: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006c5cbc: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006c5cc0: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006c5cc4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006c5cc8: ld $s0, 0($sp)
    return;                                                     // 0x006c5ccc: jr $ra
    sp = sp + 0x60;                                             // 0x006c5cd0: addiu $sp, $sp, 0x60
}