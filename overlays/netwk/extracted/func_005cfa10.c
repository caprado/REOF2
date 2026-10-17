void func_005cfa10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005cfa10: addiu $sp, $sp, -0x10
    a1 = 1;                                                     // 0x005cfa14: addiu $a1, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x005cfa18: sd $ra, 0($sp)
    v1 = *(int8_t*)((a0) + 4);                                  // 0x005cfa1c: lb $v1, 4($a0)
    if (v1 == a1) goto label_0x5cfa54;                          // 0x005cfa20: beq $v1, $a1, 0x5cfa54
    /* nop */                                                   // 0x005cfa24: nop 
    if (v1 == 0) goto label_0x5cfa38;                           // 0x005cfa28: beqz $v1, 0x5cfa38
    /* nop */                                                   // 0x005cfa2c: nop 
    goto label_0x5cfaa0;                                        // 0x005cfa30: b 0x5cfaa0
    ra = *(int64_t*)(sp);                                       // 0x005cfa34: ld $ra, 0($sp)
label_0x5cfa38:
    v0 = 0x128;                                                 // 0x005cfa38: addiu $v0, $zero, 0x128
    v1 = 0x195;                                                 // 0x005cfa3c: addiu $v1, $zero, 0x195
    *(uint16_t*)((a0) + 0x26) = v0;                             // 0x005cfa40: sh $v0, 0x26($a0)
    *(uint16_t*)((a0) + 0x28) = v1;                             // 0x005cfa44: sh $v1, 0x28($a0)
    v0 = -0x1a;                                                 // 0x005cfa48: addiu $v0, $zero, -0x1a
    *(uint8_t*)((a0) + 1) = a1;                                 // 0x005cfa4c: sb $a1, 1($a0)
    *(uint32_t*)((a0) + 0x34) = v0;                             // 0x005cfa50: sw $v0, 0x34($a0)
label_0x5cfa54:
    func_005460a0();  // 5460a0                                 // 0x005cfa54: jal 0x5460a0
    a0 = 0x12;                                                  // 0x005cfa58: addiu $a0, $zero, 0x12
    func_00546080();  // 546080                                 // 0x005cfa5c: jal 0x546080
    a0 = 0;                                                     // 0x005cfa60: move $a0, $zero
    at = 0x5e << 16;                                            // 0x005cfa64: lui $at, 0x5e
    a0 = 0x3e;                                                  // 0x005cfa68: addiu $a0, $zero, 0x3e
    v0 = g_005dcee4;  // Global at 0x005dcee4                   // 0x005cfa6c: lw $v0, -0x311c($at)
    a1 = 0x198;                                                 // 0x005cfa70: addiu $a1, $zero, 0x198
    a3 = *(int32_t*)(v0);                                       // 0x005cfa74: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005cfa78: jal 0x545fa0
    a2 = 2;                                                     // 0x005cfa7c: addiu $a2, $zero, 2
    at = 0x5e << 16;                                            // 0x005cfa80: lui $at, 0x5e
    a0 = 0x140;                                                 // 0x005cfa84: addiu $a0, $zero, 0x140
    v0 = g_005dcee8;  // Global at 0x005dcee8                   // 0x005cfa88: lw $v0, -0x3118($at)
    a1 = 0x198;                                                 // 0x005cfa8c: addiu $a1, $zero, 0x198
    a3 = *(int32_t*)(v0);                                       // 0x005cfa90: lw $a3, 0($v0)
    func_00545fa0();  // 545fa0                                 // 0x005cfa94: jal 0x545fa0
    a2 = 2;                                                     // 0x005cfa98: addiu $a2, $zero, 2
    ra = *(int64_t*)(sp);                                       // 0x005cfa9c: ld $ra, 0($sp)
label_0x5cfaa0:
    return;                                                     // 0x005cfaa0: jr $ra
    sp = sp + 0x10;                                             // 0x005cfaa4: addiu $sp, $sp, 0x10
}