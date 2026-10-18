/** @category game/state @status complete @author caprado */
void func_005bf1d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005bf1d0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005bf1d4: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bf1d8: sq $s1, 0x10($sp)
    func_001ad120();  // 1ad120                                 // 0x005bf1dc: jal 0x1ad120
    *(vec128_t*)(sp) = s0;                                      // 0x005bf1e0: sq $s0, 0($sp)
    func_001ac000();  // 1ac000                                 // 0x005bf1e4: jal 0x1ac000
    /* nop */                                                   // 0x005bf1e8: nop 
    func_005bfee0();  // 5bfee0                                 // 0x005bf1ec: jal 0x5bfee0
    /* nop */                                                   // 0x005bf1f0: nop 
    func_001d88c0();  // 1d88c0                                 // 0x005bf1f4: jal 0x1d88c0
    /* nop */                                                   // 0x005bf1f8: nop 
    func_0066b980();  // 66b980                                 // 0x005bf1fc: jal 0x66b980
    /* nop */                                                   // 0x005bf200: nop 
    at = 0x31 << 16;                                            // 0x005bf204: lui $at, 0x31
    a0 = g_003137ba;  // Global at 0x003137ba                   // 0x005bf208: lbu $a0, 0x37ba($at)
    at = 0x31 << 16;                                            // 0x005bf20c: lui $at, 0x31
    a1 = g_003137bc;  // Global at 0x003137bc                   // 0x005bf210: lbu $a1, 0x37bc($at)
    at = 0x31 << 16;                                            // 0x005bf214: lui $at, 0x31
    func_005bf970();  // 5bf970                                 // 0x005bf218: jal 0x5bf970
    a2 = g_003137be;  // Global at 0x003137be                   // 0x005bf21c: lbu $a2, 0x37be($at)
    func_001db2e0();  // 1db2e0                                 // 0x005bf220: jal 0x1db2e0
    /* nop */                                                   // 0x005bf224: nop 
    s0 = 0x48 << 16;                                            // 0x005bf228: lui $s0, 0x48
    s1 = 0;                                                     // 0x005bf22c: move $s1, $zero
    goto label_0x5bf248;                                        // 0x005bf230: b 0x5bf248
    s0 = 0x0047bd30;  // s0 + -0x42d0                           // 0x005bf234: addiu $s0, $s0, -0x42d0
label_0x5bf238:
    func_005bfc40();  // 5bfc40                                 // 0x005bf238: jal 0x5bfc40
    a1 = s0;                                                    // 0x005bf23c: move $a1, $s0
    s1 = s1 + 1;                                                // 0x005bf240: addiu $s1, $s1, 1
    s0 = s0 + 0x1100;                                           // 0x005bf244: addiu $s0, $s0, 0x1100
label_0x5bf248:
    v0 = g_0024afcc;  // Global at 0x0024afcc (gp-0x6124)       // 0x005bf248: lw $v0, -0x6124($gp)
    v0 = (s1 < v0) ? 1 : 0;                                     // 0x005bf24c: slt $v0, $s1, $v0
    if (v0 != 0) goto label_0x5bf238;                           // 0x005bf250: bnez $v0, 0x5bf238
    a0 = s1;                                                    // 0x005bf254: move $a0, $s1
    func_001ac000();  // 1ac000                                 // 0x005bf258: jal 0x1ac000
    /* nop */                                                   // 0x005bf25c: nop 
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005bf260: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bf264: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bf268: lq $s0, 0($sp)
    return;                                                     // 0x005bf26c: jr $ra
    sp = sp + 0x30;                                             // 0x005bf270: addiu $sp, $sp, 0x30
}