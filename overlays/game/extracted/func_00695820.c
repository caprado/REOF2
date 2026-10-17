void func_00695820() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00695820: addiu $sp, $sp, -0x10
    a0 = 0x40 << 16;                                            // 0x00695824: lui $a0, 0x40
    v0 = 2 << 16;                                               // 0x00695828: lui $v0, 2
    *(uint64_t*)(sp) = ra;                                      // 0x0069582c: sd $ra, 0($sp)
    a0 = 0x00403db0;  // a0 + 0x3db0                            // 0x00695830: addiu $a0, $a0, 0x3db0
    a1 = 0;                                                     // 0x00695834: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x00695838: jal 0x107c70
    a2 = 0x0002ac60;  // v0 | 0xac60                            // 0x0069583c: ori $a2, $v0, 0xac60
    v1 = 0x32;                                                  // 0x00695840: addiu $v1, $zero, 0x32
    g_0024afa8 = 0;  // Global at 0x0024afa8 (gp-0x6148)        // 0x00695844: sw $zero, -0x6148($gp)
    g_0024afa4 = v1;  // Global at 0x0024afa4 (gp-0x614c)       // 0x00695848: sh $v1, -0x614c($gp)
    t1 = 0;                                                     // 0x0069584c: move $t1, $zero
    g_0024afac = 0;  // Global at 0x0024afac (gp-0x6144)        // 0x00695850: sw $zero, -0x6144($gp)
    a3 = 0x40 << 16;                                            // 0x00695854: lui $a3, 0x40
    a1 = 0x39 << 16;                                            // 0x00695858: lui $a1, 0x39
    t0 = 0xdb0;                                                 // 0x0069585c: addiu $t0, $zero, 0xdb0
    a3 = 0x00403db0;  // a3 + 0x3db0                            // 0x00695860: addiu $a3, $a3, 0x3db0
    a1 = 0x00388250;  // a1 + -0x7db0                           // 0x00695864: addiu $a1, $a1, -0x7db0
label_0x695868:
    a0 = t1 & 0xff;                                             // 0x00695868: andi $a0, $t1, 0xff
    v1 = t1 + 1;                                                // 0x0069586c: addiu $v1, $t1, 1
    a2 = lo = (uint64_t)a0 * t0; hi = high32;                   // 0x00695870: mult $a2, $a0, $t0
    t1 = v1 & 0xff;                                             // 0x00695874: andi $t1, $v1, 0xff
    v1 = a0 << 2;                                               // 0x00695878: sll $v1, $a0, 2
    a0 = a1 + v1;                                               // 0x0069587c: addu $a0, $a1, $v1
    a2 = a3 + a2;                                               // 0x00695880: addu $a2, $a3, $a2
    v1 = (t1 < 0x32) ? 1 : 0;                                   // 0x00695884: slti $v1, $t1, 0x32
    if (v1 != 0) goto label_0x695868;                           // 0x00695888: bnez $v1, 0x695868
    *(uint32_t*)(a0) = a2;                                      // 0x0069588c: sw $a2, 0($a0)
    ra = *(int64_t*)(sp);                                       // 0x00695890: ld $ra, 0($sp)
    return;                                                     // 0x00695894: jr $ra
    sp = sp + 0x10;                                             // 0x00695898: addiu $sp, $sp, 0x10
}