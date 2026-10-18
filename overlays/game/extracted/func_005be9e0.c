/** @category game/state @status complete @author caprado */
void func_005be9e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005be9e0: addiu $sp, $sp, -0x10
    a0 = 0x48 << 16;                                            // 0x005be9e4: lui $a0, 0x48
    *(uint64_t*)(sp) = ra;                                      // 0x005be9e8: sd $ra, 0($sp)
    a0 = 0x00484530;  // a0 + 0x4530                            // 0x005be9ec: addiu $a0, $a0, 0x4530
    a1 = 0;                                                     // 0x005be9f0: move $a1, $zero
    a2 = 0 | 0xa340;                                            // 0x005be9f4: ori $a2, $zero, 0xa340
    g_0024afe1 = 0;  // Global at 0x0024afe1 (gp-0x610f)        // 0x005be9f8: sb $zero, -0x610f($gp)
    g_0024afe0 = 0;  // Global at 0x0024afe0 (gp-0x6110)        // 0x005be9fc: sb $zero, -0x6110($gp)
    g_0024afd9 = 0;  // Global at 0x0024afd9 (gp-0x6117)        // 0x005bea00: sb $zero, -0x6117($gp)
    func_00107c70();  // 107c70                                 // 0x005bea04: jal 0x107c70
    g_0024afd8 = 0;  // Global at 0x0024afd8 (gp-0x6118)        // 0x005bea08: sb $zero, -0x6118($gp)
    a0 = 0x3f << 16;                                            // 0x005bea0c: lui $a0, 0x3f
    a1 = 0;                                                     // 0x005bea10: move $a1, $zero
    a0 = 0x003f71a0;  // a0 + 0x71a0                            // 0x005bea14: addiu $a0, $a0, 0x71a0
    func_00107c70();  // 107c70                                 // 0x005bea18: jal 0x107c70
    a2 = 0 | 0xcc10;                                            // 0x005bea1c: ori $a2, $zero, 0xcc10
    a0 = 0x43 << 16;                                            // 0x005bea20: lui $a0, 0x43
    v0 = 3 << 16;                                               // 0x005bea24: lui $v0, 3
    a0 = 0x0042ea10;  // a0 + -0x15f0                           // 0x005bea28: addiu $a0, $a0, -0x15f0
    a1 = 0;                                                     // 0x005bea2c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005bea30: jal 0x107c70
    a2 = 0x0003fc50;  // v0 | 0xfc50                            // 0x005bea34: ori $a2, $v0, 0xfc50
    a0 = 0x47 << 16;                                            // 0x005bea38: lui $a0, 0x47
    a1 = 0;                                                     // 0x005bea3c: move $a1, $zero
    a0 = 0x0046e660;  // a0 + -0x19a0                           // 0x005bea40: addiu $a0, $a0, -0x19a0
    func_00107c70();  // 107c70                                 // 0x005bea44: jal 0x107c70
    a2 = 0x6180;                                                // 0x005bea48: addiu $a2, $zero, 0x6180
    a0 = 0x39 << 16;                                            // 0x005bea4c: lui $a0, 0x39
    a1 = 0;                                                     // 0x005bea50: move $a1, $zero
    a0 = 0x0038ae40;  // a0 + -0x51c0                           // 0x005bea54: addiu $a0, $a0, -0x51c0
    func_00107c70();  // 107c70                                 // 0x005bea58: jal 0x107c70
    a2 = 0 | 0xa048;                                            // 0x005bea5c: ori $a2, $zero, 0xa048
    a0 = 0x3a << 16;                                            // 0x005bea60: lui $a0, 0x3a
    v0 = 1 << 16;                                               // 0x005bea64: lui $v0, 1
    a0 = 0x0039b740;  // a0 + -0x48c0                           // 0x005bea68: addiu $a0, $a0, -0x48c0
    a1 = 0;                                                     // 0x005bea6c: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005bea70: jal 0x107c70
    a2 = 0x00015a70;  // v0 | 0x5a70                            // 0x005bea74: ori $a2, $v0, 0x5a70
    a0 = 0x4c << 16;                                            // 0x005bea78: lui $a0, 0x4c
    a1 = 0;                                                     // 0x005bea7c: move $a1, $zero
    a0 = 0x004c2dd0;  // a0 + 0x2dd0                            // 0x005bea80: addiu $a0, $a0, 0x2dd0
    func_00107c70();  // 107c70                                 // 0x005bea84: jal 0x107c70
    a2 = 0x60;                                                  // 0x005bea88: addiu $a2, $zero, 0x60
    a0 = 0x4c << 16;                                            // 0x005bea8c: lui $a0, 0x4c
    a1 = 0;                                                     // 0x005bea90: move $a1, $zero
    a0 = 0x004c2d30;  // a0 + 0x2d30                            // 0x005bea94: addiu $a0, $a0, 0x2d30
    func_00107c70();  // 107c70                                 // 0x005bea98: jal 0x107c70
    a2 = 0xa0;                                                  // 0x005bea9c: addiu $a2, $zero, 0xa0
    a0 = 0x47 << 16;                                            // 0x005beaa0: lui $a0, 0x47
    a1 = 0;                                                     // 0x005beaa4: move $a1, $zero
    a0 = 0x004747e0;  // a0 + 0x47e0                            // 0x005beaa8: addiu $a0, $a0, 0x47e0
    func_00107c70();  // 107c70                                 // 0x005beaac: jal 0x107c70
    a2 = 0x7550;                                                // 0x005beab0: addiu $a2, $zero, 0x7550
    a0 = 0x3c << 16;                                            // 0x005beab4: lui $a0, 0x3c
    a1 = 0;                                                     // 0x005beab8: move $a1, $zero
    a0 = 0x003bf590;  // a0 + -0xa70                            // 0x005beabc: addiu $a0, $a0, -0xa70
    func_00107c70();  // 107c70                                 // 0x005beac0: jal 0x107c70
    a2 = 0x2090;                                                // 0x005beac4: addiu $a2, $zero, 0x2090
    a0 = 0x3c << 16;                                            // 0x005beac8: lui $a0, 0x3c
    a1 = 0;                                                     // 0x005beacc: move $a1, $zero
    a0 = 0x003bd500;  // a0 + -0x2b00                           // 0x005bead0: addiu $a0, $a0, -0x2b00
    func_00107c70();  // 107c70                                 // 0x005bead4: jal 0x107c70
    a2 = 0x2090;                                                // 0x005bead8: addiu $a2, $zero, 0x2090
    func_0063f400();  // 63f400                                 // 0x005beadc: jal 0x63f400
    /* nop */                                                   // 0x005beae0: nop 
    func_00661ed0();  // 661ed0                                 // 0x005beae4: jal 0x661ed0
    /* nop */                                                   // 0x005beae8: nop 
    func_00695820();  // 695820                                 // 0x005beaec: jal 0x695820
    /* nop */                                                   // 0x005beaf0: nop 
    func_005649b0();  // 5649b0                                 // 0x005beaf4: jal 0x5649b0
    /* nop */                                                   // 0x005beaf8: nop 
    func_00551760();  // 551760                                 // 0x005beafc: jal 0x551760
    /* nop */                                                   // 0x005beb00: nop 
    func_005abb80();  // 5abb80                                 // 0x005beb04: jal 0x5abb80
    /* nop */                                                   // 0x005beb08: nop 
    func_005973a0();  // 5973a0                                 // 0x005beb0c: jal 0x5973a0
    /* nop */                                                   // 0x005beb10: nop 
    func_005a88f0();  // 5a88f0                                 // 0x005beb14: jal 0x5a88f0
    /* nop */                                                   // 0x005beb18: nop 
    func_006bbac0();  // 6bbac0                                 // 0x005beb1c: jal 0x6bbac0
    /* nop */                                                   // 0x005beb20: nop 
    func_00626500();  // 626500                                 // 0x005beb24: jal 0x626500
    /* nop */                                                   // 0x005beb28: nop 
    func_00545690();  // 545690                                 // 0x005beb2c: jal 0x545690
    /* nop */                                                   // 0x005beb30: nop 
    func_0058ddb0();  // 58ddb0                                 // 0x005beb34: jal 0x58ddb0
    /* nop */                                                   // 0x005beb38: nop 
    func_00545ad0();  // 545ad0                                 // 0x005beb3c: jal 0x545ad0
    /* nop */                                                   // 0x005beb40: nop 
    func_0068c820();  // 68c820                                 // 0x005beb44: jal 0x68c820
    /* nop */                                                   // 0x005beb48: nop 
    func_00610030();  // 610030                                 // 0x005beb4c: jal 0x610030
    /* nop */                                                   // 0x005beb50: nop 
    func_00545b50();  // 545b50                                 // 0x005beb54: jal 0x545b50
    /* nop */                                                   // 0x005beb58: nop 
    func_00688d70();  // 688d70                                 // 0x005beb5c: jal 0x688d70
    /* nop */                                                   // 0x005beb60: nop 
    func_006743a0();  // 6743a0                                 // 0x005beb64: jal 0x6743a0
    /* nop */                                                   // 0x005beb68: nop 
    func_001afb10();  // 1afb10                                 // 0x005beb6c: jal 0x1afb10
    /* nop */                                                   // 0x005beb70: nop 
    v1 = 1;                                                     // 0x005beb74: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x5beb88;                          // 0x005beb78: bne $v0, $v1, 0x5beb88
    /* nop */                                                   // 0x005beb7c: nop 
    func_007d5cf0();  // 7d5cf0                                 // 0x005beb80: jal 0x7d5cf0
    /* nop */                                                   // 0x005beb84: nop 
label_0x5beb88:
    func_00662cc0();  // 662cc0                                 // 0x005beb88: jal 0x662cc0
    /* nop */                                                   // 0x005beb8c: nop 
    func_00662ce0();  // 662ce0                                 // 0x005beb90: jal 0x662ce0
    a0 = 0xff;                                                  // 0x005beb94: addiu $a0, $zero, 0xff
    a0 = 0x75 << 16;                                            // 0x005beb98: lui $a0, 0x75
    a1 = 0xff;                                                  // 0x005beb9c: addiu $a1, $zero, 0xff
    a0 = 0x00755b40;  // a0 + 0x5b40                            // 0x005beba0: addiu $a0, $a0, 0x5b40
    func_00107c70();  // 107c70                                 // 0x005beba4: jal 0x107c70
    a2 = 0x14;                                                  // 0x005beba8: addiu $a2, $zero, 0x14
    func_005c0820();  // 5c0820                                 // 0x005bebac: jal 0x5c0820
    /* nop */                                                   // 0x005bebb0: nop 
    func_001b8ff0();  // 1b8ff0                                 // 0x005bebb4: jal 0x1b8ff0
    /* nop */                                                   // 0x005bebb8: nop 
    v1 = -1;                                                    // 0x005bebbc: addiu $v1, $zero, -1
    at = 0x49 << 16;                                            // 0x005bebc0: lui $at, 0x49
    g_004912fc = v1;  // Global at 0x004912fc                   // 0x005bebc4: sw $v1, 0x12fc($at)
    at = 0x49 << 16;                                            // 0x005bebc8: lui $at, 0x49
    g_004912f8 = v1;  // Global at 0x004912f8                   // 0x005bebcc: sw $v1, 0x12f8($at)
    at = 0x49 << 16;                                            // 0x005bebd0: lui $at, 0x49
    g_004912f4 = v1;  // Global at 0x004912f4                   // 0x005bebd4: sw $v1, 0x12f4($at)
    ra = *(int64_t*)(sp);                                       // 0x005bebd8: ld $ra, 0($sp)
    return;                                                     // 0x005bebdc: jr $ra
    sp = sp + 0x10;                                             // 0x005bebe0: addiu $sp, $sp, 0x10
}