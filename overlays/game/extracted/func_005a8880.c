/** @category game/state @status complete @author caprado */
void func_005a8880() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    at = 0x49 << 16;                                            // 0x005a8880: lui $at, 0x49
    v1 = 0x72 << 16;                                            // 0x005a8884: lui $v1, 0x72
    a0 = g_0049135a;  // Global at 0x0049135a                   // 0x005a8888: lbu $a0, 0x135a($at)
    v1 = 0x007253b0;  // v1 + 0x53b0                            // 0x005a888c: addiu $v1, $v1, 0x53b0
    t1 = 0;                                                     // 0x005a8890: move $t1, $zero
    a0 = a0 << 5;                                               // 0x005a8894: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005a8898: addu $v1, $v1, $a0
    a3 = v1 + 8;                                                // 0x005a889c: addiu $a3, $v1, 8
    a1 = 0x47 << 16;                                            // 0x005a88a0: lui $a1, 0x47
    a1 = 0x004747e0;  // a1 + 0x47e0                            // 0x005a88a4: addiu $a1, $a1, 0x47e0
    v1 = t1 << 6;                                               // 0x005a88a8: sll $v1, $t1, 6
label_0x5a88ac:
    t0 = 0x1f;                                                  // 0x005a88ac: addiu $t0, $zero, 0x1f
    a2 = a1 + v1;                                               // 0x005a88b0: addu $a2, $a1, $v1
label_0x5a88b4:
    a0 = *(uint16_t*)(a3);                                      // 0x005a88b4: lhu $a0, 0($a3)
    v1 = t0 << 1;                                               // 0x005a88b8: sll $v1, $t0, 1
    v1 = a2 + v1;                                               // 0x005a88bc: addu $v1, $a2, $v1
    t0 = t0 + -1;                                               // 0x005a88c0: addiu $t0, $t0, -1
    *(uint16_t*)((v1) + 0x2f00) = a0;                           // 0x005a88c4: sh $a0, 0x2f00($v1)
    if (t0 >= 0) goto label_0x5a88b4;                           // 0x005a88c8: bgez $t0, 0x5a88b4
    /* nop */                                                   // 0x005a88cc: nop 
    t1 = t1 + 1;                                                // 0x005a88d0: addiu $t1, $t1, 1
    v1 = (t1 < 0x80) ? 1 : 0;                                   // 0x005a88d4: slti $v1, $t1, 0x80
    if (v1 != 0) goto label_0x5a88ac;                           // 0x005a88d8: bnez $v1, 0x5a88ac
    v1 = t1 << 6;                                               // 0x005a88dc: sll $v1, $t1, 6
    return;                                                     // 0x005a88e0: jr $ra
}