/** @category: game/state @status: complete @author: caprado */
void func_001ba1d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001ba1d0: addiu $sp, $sp, -0x10
    a0 = 1;                                                     // 0x001ba1d4: addiu $a0, $zero, 1
    *(uint64_t*)(sp) = ra;                                      // 0x001ba1d8: sd $ra, 0($sp)
    v0 = g_0024ad6c;  // Global at 0x0024ad6c (gp-0x6384)       // 0x001ba1dc: lw $v0, -0x6384($gp)
    if (v0 == a0) goto label_0x1ba244;                          // 0x001ba1e0: beq $v0, $a0, 0x1ba244
    /* nop */                                                   // 0x001ba1e4: nop 
    if (v0 == 0) goto label_0x1ba1fc;                           // 0x001ba1e8: beqz $v0, 0x1ba1fc
    a0 = 0x280;                                                 // 0x001ba1ec: addiu $a0, $zero, 0x280
    goto label_0x1ba290;                                        // 0x001ba1f0: b 0x1ba290
    ra = *(int64_t*)(sp);                                       // 0x001ba1f4: ld $ra, 0($sp)
label_0x1ba1f8:
    a0 = 0x280;                                                 // 0x001ba1f8: addiu $a0, $zero, 0x280
label_0x1ba1fc:
    func_0019f080();  // 19f080                                 // 0x001ba1fc: jal 0x19f080
    a1 = 0x1c0;                                                 // 0x001ba200: addiu $a1, $zero, 0x1c0
    /* nop */                                                   // 0x001ba204: nop 
    /* nop */                                                   // 0x001ba208: nop 
    if (v0 == 0) goto label_0x1ba1f8;                           // 0x001ba20c: beqz $v0, 0x1ba1f8
    /* nop */                                                   // 0x001ba210: nop 
    func_001ba660();  // 1ba660                                 // 0x001ba214: jal 0x1ba660
    /* nop */                                                   // 0x001ba218: nop 
    func_001ba960();  // 1ba960                                 // 0x001ba21c: jal 0x1ba960
    /* nop */                                                   // 0x001ba220: nop 
    a0 = 0x1c << 16;                                            // 0x001ba224: lui $a0, 0x1c
    a1 = 0;                                                     // 0x001ba228: move $a1, $zero
    func_001b76c0();  // 1b76c0                                 // 0x001ba22c: jal 0x1b76c0
    a0 = 0x001bbe80;  // a0 + -0x4180                           // 0x001ba230: addiu $a0, $a0, -0x4180
    v0 = g_0024ad6c;  // Global at 0x0024ad6c (gp-0x6384)       // 0x001ba234: lw $v0, -0x6384($gp)
    v0 = v0 + 1;                                                // 0x001ba238: addiu $v0, $v0, 1
    goto label_0x1ba28c;                                        // 0x001ba23c: b 0x1ba28c
    g_0024ad6c = v0;  // Global at 0x0024ad6c (gp-0x6384)       // 0x001ba240: sw $v0, -0x6384($gp)
label_0x1ba244:
    func_001ba2a0();  // 1ba2a0                                 // 0x001ba244: jal 0x1ba2a0
    /* nop */                                                   // 0x001ba248: nop 
    v0 = g_0024adb4;  // Global at 0x0024adb4 (gp-0x633c)       // 0x001ba24c: lhu $v0, -0x633c($gp)
    v1 = g_0024adbc;  // Global at 0x0024adbc (gp-0x6334)       // 0x001ba250: lhu $v1, -0x6334($gp)
    v0 = v0 + 1;                                                // 0x001ba254: addiu $v0, $v0, 1
    g_0024adb8 = v1;  // Global at 0x0024adb8 (gp-0x6338)       // 0x001ba258: sh $v1, -0x6338($gp)
    func_001a8a50();  // 1a8a50                                 // 0x001ba25c: jal 0x1a8a50
    g_0024adb4 = v0;  // Global at 0x0024adb4 (gp-0x633c)       // 0x001ba260: sh $v0, -0x633c($gp)
    func_00112118();  // 112118                                 // 0x001ba264: jal 0x112118
    a0 = v0;                                                    // 0x001ba268: move $a0, $v0
    func_001aee10();  // 1aee10                                 // 0x001ba26c: jal 0x1aee10
    *(float*)((gp) + -0x6388) = FPU_F0;  // Store float         // 0x001ba270: swc1 $f0, -0x6388($gp)
    if (v0 == 0) goto label_0x1ba284;                           // 0x001ba274: beqz $v0, 0x1ba284
    /* nop */                                                   // 0x001ba278: nop 
    func_001aed20();  // 1aed20                                 // 0x001ba27c: jal 0x1aed20
    /* nop */                                                   // 0x001ba280: nop 
label_0x1ba284:
    func_001b74b0();  // 1b74b0                                 // 0x001ba284: jal 0x1b74b0
    /* nop */                                                   // 0x001ba288: nop 
label_0x1ba28c:
    ra = *(int64_t*)(sp);                                       // 0x001ba28c: ld $ra, 0($sp)
label_0x1ba290:
    v0 = 0;                                                     // 0x001ba290: move $v0, $zero
    return;                                                     // 0x001ba294: jr $ra
    sp = sp + 0x10;                                             // 0x001ba298: addiu $sp, $sp, 0x10
}