/** @category system/float @status complete @author caprado */
void func_00112118() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00112118: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = a0;                             // 0x0011211c: sd $a0, 0x20($sp)
    a0 = sp + 0x20;                                             // 0x00112120: addiu $a0, $sp, 0x20
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00112124: sd $ra, 0x30($sp)
    func_00111678();  // 111678                                 // 0x00112128: jal 0x111678
    a1 = sp;                                                    // 0x0011212c: move $a1, $sp
    a1 = 0x3fff << 16;                                          // 0x00112130: lui $a1, 0x3fff
    a1 = 0x3fffffff;  // a1 | 0xffff                            // 0x00112134: ori $a1, $a1, 0xffff
    v0 = *(int64_t*)((sp) + 0x10);                              // 0x00112138: ld $v0, 0x10($sp)
    a0 = *(int32_t*)(sp);                                       // 0x0011213c: lw $a0, 0($sp)
    v1 = v0 << 2;  // 64-bit                                    // 0x00112140: dsll $v1, $v0, 2
    v1 = (int64_t)v1 >> 0x20;                                   // 0x00112144: dsra32 $v1, $v1, 0
    v0 = v0 & a1;                                               // 0x00112148: and $v0, $v0, $a1
    a3 = v1 | 1;                                                // 0x0011214c: ori $a3, $v1, 1
    a2 = *(int32_t*)((sp) + 8);                                 // 0x00112150: lw $a2, 8($sp)
    a1 = *(int32_t*)((sp) + 4);                                 // 0x00112154: lw $a1, 4($sp)
    func_00111530();  // 111530                                 // 0x00112158: jal 0x111530
    if (v0 == 0) a3 = v1;                                       // 0x0011215c: movz $a3, $v1, $v0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00112160: ld $ra, 0x30($sp)
    return;                                                     // 0x00112164: jr $ra
    sp = sp + 0x40;                                             // 0x00112168: addiu $sp, $sp, 0x40
}