/** @category game/state @status complete @author caprado */
void func_005ce900() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005ce900: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x005ce904: sd $ra, 0($sp)
    func_001aedf0();  // 1aedf0                                 // 0x005ce908: jal 0x1aedf0
    /* nop */                                                   // 0x005ce90c: nop 
    func_001bb060();  // 1bb060                                 // 0x005ce910: jal 0x1bb060
    /* nop */                                                   // 0x005ce914: nop 
    func_001bbab0();  // 1bbab0                                 // 0x005ce918: jal 0x1bbab0
    /* nop */                                                   // 0x005ce91c: nop 
    func_001bb2c0();  // 1bb2c0                                 // 0x005ce920: jal 0x1bb2c0
    a0 = 0;                                                     // 0x005ce924: move $a0, $zero
    a0 = 1;                                                     // 0x005ce928: addiu $a0, $zero, 1
    func_001bb280();  // 1bb280                                 // 0x005ce92c: jal 0x1bb280
    a1 = a0;                                                    // 0x005ce930: move $a1, $a0
    func_005ce9a0();  // 5ce9a0                                 // 0x005ce934: jal 0x5ce9a0
    /* nop */                                                   // 0x005ce938: nop 
    at = 0x31 << 16;                                            // 0x005ce93c: lui $at, 0x31
    v0 = 1;                                                     // 0x005ce940: addiu $v0, $zero, 1
    g_003137ab = 0;  // Global at 0x003137ab                    // 0x005ce944: sb $zero, 0x37ab($at)
    at = 0x31 << 16;                                            // 0x005ce948: lui $at, 0x31
    v1 = g_003137d2;  // Global at 0x003137d2                   // 0x005ce94c: lbu $v1, 0x37d2($at)
    if (v1 != v0) goto label_0x5ce978;                          // 0x005ce950: bne $v1, $v0, 0x5ce978
    /* nop */                                                   // 0x005ce954: nop 
    func_005ce8c0();  // 5ce8c0                                 // 0x005ce958: jal 0x5ce8c0
    /* nop */                                                   // 0x005ce95c: nop 
    func_001aec20();  // 1aec20                                 // 0x005ce960: jal 0x1aec20
    /* nop */                                                   // 0x005ce964: nop 
    func_001b7a10();  // 1b7a10                                 // 0x005ce968: jal 0x1b7a10
    /* nop */                                                   // 0x005ce96c: nop 
    goto label_0x5ce988;                                        // 0x005ce970: b 0x5ce988
    /* nop */                                                   // 0x005ce974: nop 
label_0x5ce978:
    func_001aeb00();  // 1aeb00                                 // 0x005ce978: jal 0x1aeb00
    /* nop */                                                   // 0x005ce97c: nop 
    func_001b7910();  // 1b7910                                 // 0x005ce980: jal 0x1b7910
    /* nop */                                                   // 0x005ce984: nop 
label_0x5ce988:
    func_0019f420();  // 19f420                                 // 0x005ce988: jal 0x19f420
    /* nop */                                                   // 0x005ce98c: nop 
    ra = *(int64_t*)(sp);                                       // 0x005ce990: ld $ra, 0($sp)
    return;                                                     // 0x005ce994: jr $ra
    sp = sp + 0x10;                                             // 0x005ce998: addiu $sp, $sp, 0x10
}