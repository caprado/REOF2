/** @category game/state @status complete @author caprado */
void func_005bf280() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005bf280: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005bf284: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bf288: sq $s1, 0x10($sp)
    func_001ac000();  // 1ac000                                 // 0x005bf28c: jal 0x1ac000
    *(vec128_t*)(sp) = s0;                                      // 0x005bf290: sq $s0, 0($sp)
    func_0018db10();  // 18db10                                 // 0x005bf294: jal 0x18db10
    /* nop */                                                   // 0x005bf298: nop 
    func_001b2a00();  // 1b2a00                                 // 0x005bf29c: jal 0x1b2a00
    /* nop */                                                   // 0x005bf2a0: nop 
    func_0018db10();  // 18db10                                 // 0x005bf2a4: jal 0x18db10
    /* nop */                                                   // 0x005bf2a8: nop 
    func_001b2b20();  // 1b2b20                                 // 0x005bf2ac: jal 0x1b2b20
    /* nop */                                                   // 0x005bf2b0: nop 
    func_001d6860();  // 1d6860                                 // 0x005bf2b4: jal 0x1d6860
    /* nop */                                                   // 0x005bf2b8: nop 
    func_006965e0();  // 6965e0                                 // 0x005bf2bc: jal 0x6965e0
    /* nop */                                                   // 0x005bf2c0: nop 
    func_0018db10();  // 18db10                                 // 0x005bf2c4: jal 0x18db10
    /* nop */                                                   // 0x005bf2c8: nop 
    func_001d6e70();  // 1d6e70                                 // 0x005bf2cc: jal 0x1d6e70
    /* nop */                                                   // 0x005bf2d0: nop 
    func_00662dc0();  // 662dc0                                 // 0x005bf2d4: jal 0x662dc0
    /* nop */                                                   // 0x005bf2d8: nop 
    func_0018db10();  // 18db10                                 // 0x005bf2dc: jal 0x18db10
    /* nop */                                                   // 0x005bf2e0: nop 
    func_006b3800();  // 6b3800                                 // 0x005bf2e4: jal 0x6b3800
    /* nop */                                                   // 0x005bf2e8: nop 
    func_005ac0b0();  // 5ac0b0                                 // 0x005bf2ec: jal 0x5ac0b0
    /* nop */                                                   // 0x005bf2f0: nop 
    func_006973f0();  // 6973f0                                 // 0x005bf2f4: jal 0x6973f0
    /* nop */                                                   // 0x005bf2f8: nop 
    func_001da8f0();  // 1da8f0                                 // 0x005bf2fc: jal 0x1da8f0
    /* nop */                                                   // 0x005bf300: nop 
    func_005bf580();  // 5bf580                                 // 0x005bf304: jal 0x5bf580
    /* nop */                                                   // 0x005bf308: nop 
    func_0018db10();  // 18db10                                 // 0x005bf30c: jal 0x18db10
    /* nop */                                                   // 0x005bf310: nop 
    func_006402b0();  // 6402b0                                 // 0x005bf314: jal 0x6402b0
    /* nop */                                                   // 0x005bf318: nop 
    func_005656f0();  // 5656f0                                 // 0x005bf31c: jal 0x5656f0
    /* nop */                                                   // 0x005bf320: nop 
    func_00688ae0();  // 688ae0                                 // 0x005bf324: jal 0x688ae0
    /* nop */                                                   // 0x005bf328: nop 
    func_006621d0();  // 6621d0                                 // 0x005bf32c: jal 0x6621d0
    /* nop */                                                   // 0x005bf330: nop 
    func_0063eaf0();  // 63eaf0                                 // 0x005bf334: jal 0x63eaf0
    /* nop */                                                   // 0x005bf338: nop 
    func_00349a70();  // 349a70                                 // 0x005bf33c: jal 0x349a70
    /* nop */                                                   // 0x005bf340: nop 
    func_00349b60();  // 349b60                                 // 0x005bf344: jal 0x349b60
    /* nop */                                                   // 0x005bf348: nop 
    func_00349bf0();  // 349bf0                                 // 0x005bf34c: jal 0x349bf0
    /* nop */                                                   // 0x005bf350: nop 
    func_0063f040();  // 63f040                                 // 0x005bf354: jal 0x63f040
    /* nop */                                                   // 0x005bf358: nop 
    func_00662530();  // 662530                                 // 0x005bf35c: jal 0x662530
    /* nop */                                                   // 0x005bf360: nop 
    func_0034ac40();  // 34ac40                                 // 0x005bf364: jal 0x34ac40
    /* nop */                                                   // 0x005bf368: nop 
    func_005467f0();  // 5467f0                                 // 0x005bf36c: jal 0x5467f0
    /* nop */                                                   // 0x005bf370: nop 
    func_001b8e30();  // 1b8e30                                 // 0x005bf374: jal 0x1b8e30
    /* nop */                                                   // 0x005bf378: nop 
    s1 = 0x48 << 16;                                            // 0x005bf37c: lui $s1, 0x48
    s0 = 0;                                                     // 0x005bf380: move $s0, $zero
    s1 = 0x0047bd30;  // s1 + -0x42d0                           // 0x005bf384: addiu $s1, $s1, -0x42d0
label_0x5bf388:
    v0 = *(int8_t*)(s1);                                        // 0x005bf388: lb $v0, 0($s1)
    if (v0 == 0) goto label_0x5bf39c;                           // 0x005bf38c: beqz $v0, 0x5bf39c
    a0 = s1;                                                    // 0x005bf390: move $a0, $s1
    func_001dabc0();  // 1dabc0                                 // 0x005bf394: jal 0x1dabc0
    /* nop */                                                   // 0x005bf398: nop 
label_0x5bf39c:
    s0 = s0 + 1;                                                // 0x005bf39c: addiu $s0, $s0, 1
    v0 = (s0 < 8) ? 1 : 0;                                      // 0x005bf3a0: slti $v0, $s0, 8
    if (v0 != 0) goto label_0x5bf388;                           // 0x005bf3a4: bnez $v0, 0x5bf388
    s1 = s1 + 0x1100;                                           // 0x005bf3a8: addiu $s1, $s1, 0x1100
    func_001ac000();  // 1ac000                                 // 0x005bf3ac: jal 0x1ac000
    /* nop */                                                   // 0x005bf3b0: nop 
    func_001af7d0();  // 1af7d0                                 // 0x005bf3b4: jal 0x1af7d0
    /* nop */                                                   // 0x005bf3b8: nop 
    func_006ba8c0();  // 6ba8c0                                 // 0x005bf3bc: jal 0x6ba8c0
    /* nop */                                                   // 0x005bf3c0: nop 
    at = 0x31 << 16;                                            // 0x005bf3c4: lui $at, 0x31
    func_006baf10();  // 6baf10                                 // 0x005bf3c8: jal 0x6baf10
    a0 = g_003137bc;  // Global at 0x003137bc                   // 0x005bf3cc: lhu $a0, 0x37bc($at)
    func_006bb0f0();  // 6bb0f0                                 // 0x005bf3d0: jal 0x6bb0f0
    a0 = -1;                                                    // 0x005bf3d4: addiu $a0, $zero, -1
    at = 0x31 << 16;                                            // 0x005bf3d8: lui $at, 0x31
    g_003137de = 0;  // Global at 0x003137de                    // 0x005bf3dc: sb $zero, 0x37de($at)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005bf3e0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bf3e4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bf3e8: lq $s0, 0($sp)
    return;                                                     // 0x005bf3ec: jr $ra
    sp = sp + 0x30;                                             // 0x005bf3f0: addiu $sp, $sp, 0x30
}