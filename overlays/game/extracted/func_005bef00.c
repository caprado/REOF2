/** @category game/state @status complete @author caprado */
void func_005bef00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005bef00: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005bef04: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bef08: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005bef0c: sq $s0, 0($sp)
    s1 = 0x48 << 16;                                            // 0x005bef10: lui $s1, 0x48
    s1 = 0x0047bd30;  // s1 + -0x42d0                           // 0x005bef14: addiu $s1, $s1, -0x42d0
    goto label_0x5bef64;                                        // 0x005bef18: b 0x5bef64
    s0 = 0;                                                     // 0x005bef1c: move $s0, $zero
label_0x5bef20:
    func_005bfc40();  // 5bfc40                                 // 0x005bef20: jal 0x5bfc40
    a1 = s1;                                                    // 0x005bef24: move $a1, $s1
    at = 0x31 << 16;                                            // 0x005bef28: lui $at, 0x31
    v0 = g_003137b7;  // Global at 0x003137b7                   // 0x005bef2c: lb $v0, 0x37b7($at)
    if (v0 != 0) goto label_0x5bef5c;                           // 0x005bef30: bnez $v0, 0x5bef5c
    /* nop */                                                   // 0x005bef34: nop 
    a2 = *(uint8_t*)((s1) + 0xbb0);                             // 0x005bef38: lbu $a2, 0xbb0($s1)
    a0 = s1;                                                    // 0x005bef3c: move $a0, $s1
    func_0034a630();  // 34a630                                 // 0x005bef40: jal 0x34a630
    a1 = 0;                                                     // 0x005bef44: move $a1, $zero
    if (v0 == 0) goto label_0x5bef5c;                           // 0x005bef48: beqz $v0, 0x5bef5c
    /* nop */                                                   // 0x005bef4c: nop 
    a1 = *(uint8_t*)((s1) + 3);                                 // 0x005bef50: lbu $a1, 3($s1)
    func_0034a870();  // 34a870                                 // 0x005bef54: jal 0x34a870
    a0 = s1;                                                    // 0x005bef58: move $a0, $s1
label_0x5bef5c:
    s0 = s0 + 1;                                                // 0x005bef5c: addiu $s0, $s0, 1
    s1 = s1 + 0x1100;                                           // 0x005bef60: addiu $s1, $s1, 0x1100
label_0x5bef64:
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x005bef64: lw $v0, -0x6124($gp)
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x005bef68: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x5bef20;                           // 0x005bef6c: bnez $v0, 0x5bef20
    a0 = s0;                                                    // 0x005bef70: move $a0, $s0
    func_0018db10();  // 18db10                                 // 0x005bef74: jal 0x18db10
    /* nop */                                                   // 0x005bef78: nop 
    func_001d88c0();  // 1d88c0                                 // 0x005bef7c: jal 0x1d88c0
    /* nop */                                                   // 0x005bef80: nop 
    at = 0x31 << 16;                                            // 0x005bef84: lui $at, 0x31
    func_001d8a50();  // 1d8a50                                 // 0x005bef88: jal 0x1d8a50
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x005bef8c: lbu $a0, 0x37ba($at)
    func_0018db10();  // 18db10                                 // 0x005bef90: jal 0x18db10
    /* nop */                                                   // 0x005bef94: nop 
    func_001d7e00();  // 1d7e00                                 // 0x005bef98: jal 0x1d7e00
    /* nop */                                                   // 0x005bef9c: nop 
    func_0018db10();  // 18db10                                 // 0x005befa0: jal 0x18db10
    /* nop */                                                   // 0x005befa4: nop 
    at = 0x31 << 16;                                            // 0x005befa8: lui $at, 0x31
    func_001d9390();  // 1d9390                                 // 0x005befac: jal 0x1d9390
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x005befb0: lhu $a0, 0x37ba($at)
    at = 0x31 << 16;                                            // 0x005befb4: lui $at, 0x31
    func_001d7900();  // 1d7900                                 // 0x005befb8: jal 0x1d7900
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x005befbc: lbu $a0, 0x37ba($at)
    func_0018db10();  // 18db10                                 // 0x005befc0: jal 0x18db10
    /* nop */                                                   // 0x005befc4: nop 
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005befc8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005befcc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005befd0: lq $s0, 0($sp)
    return;                                                     // 0x005befd4: jr $ra
    sp = sp + 0x30;                                             // 0x005befd8: addiu $sp, $sp, 0x30
}