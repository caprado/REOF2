void func_00146ed0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00146ed0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x00146ed4: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x00146ed8: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x00146edc: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00146ee0: sd $ra, 0x20($sp)
    func_0011d320();  // 11d320                                 // 0x00146ee4: jal 0x11d320
    s0 = a0;                                                    // 0x00146ee8: move $s0, $a0
    v1 = 0xfff << 16;                                           // 0x00146eec: lui $v1, 0xfff
    a1 = 0x1000 << 16;                                          // 0x00146ef0: lui $a1, 0x1000
    v1 = 0x0fffffff;  // v1 | 0xffff                            // 0x00146ef4: ori $v1, $v1, 0xffff
    a2 = 0x8000 << 16;                                          // 0x00146ef8: lui $a2, 0x8000
    s0 = s0 & v1;                                               // 0x00146efc: and $s0, $s0, $v1
    a1 = 0x1000b010;  // a1 | 0xb010                            // 0x00146f00: ori $a1, $a1, 0xb010
    s0 = s0 | a2;                                               // 0x00146f04: or $s0, $s0, $a2
    a0 = 0x1000 << 16;                                          // 0x00146f08: lui $a0, 0x1000
    g_1000b010 = s0;  // Global at 0x1000b010                   // 0x00146f0c: sw $s0, 0($a1)
    a0 = 0x1000b020;  // a0 | 0xb020                            // 0x00146f10: ori $a0, $a0, 0xb020
    s1 = s1 >> 4;                                               // 0x00146f14: sra $s1, $s1, 4
    v1 = 0x1000 << 16;                                          // 0x00146f18: lui $v1, 0x1000
    g_1000b020 = s1;  // Global at 0x1000b020                   // 0x00146f1c: sw $s1, 0($a0)
    v1 = 0x1000b000;  // v1 | 0xb000                            // 0x00146f20: ori $v1, $v1, 0xb000
    a0 = 0x100;                                                 // 0x00146f24: addiu $a0, $zero, 0x100
    g_1000b000 = a0;  // Global at 0x1000b000                   // 0x00146f28: sw $a0, 0($v1)
    if (v0 == 0) goto label_0x146f44;                           // 0x00146f2c: beqz $v0, 0x146f44
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00146f30: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x00146f34: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00146f38: ld $s0, 0($sp)
    return func_0011d378();  // Tail call                       // 0x00146f3c: j 0x11d378
    sp = sp + 0x30;                                             // 0x00146f40: addiu $sp, $sp, 0x30
label_0x146f44:
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x00146f44: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x00146f48: ld $s0, 0($sp)
    return;                                                     // 0x00146f4c: jr $ra
    sp = sp + 0x30;                                             // 0x00146f50: addiu $sp, $sp, 0x30
}