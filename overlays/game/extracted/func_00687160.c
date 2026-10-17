void func_00687160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = *(uint16_t*)((a0) + 0xbd2);                            // 0x00687160: lhu $v0, 0xbd2($a0)
    v1 = 0x36 << 16;                                            // 0x00687164: lui $v1, 0x36
    a1 = *(uint8_t*)((a0) + 3);                                 // 0x00687168: lbu $a1, 3($a0)
    v1 = 0x003586d0;  // v1 + -0x7930                           // 0x0068716c: addiu $v1, $v1, -0x7930
    v0 = v0 << 4;                                               // 0x00687170: sll $v0, $v0, 4
    a0 = a1 << 3;                                               // 0x00687174: sll $a0, $a1, 3
    v1 = v1 + a0;                                               // 0x00687178: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x0068717c: lw $v1, 0($v1)
    v0 = v0 + v1;                                               // 0x00687180: addu $v0, $v0, $v1
    v0 = *(uint8_t*)((v0) + 5);                                 // 0x00687184: lbu $v0, 5($v0)
    v0 = v0 ^ 1;                                                // 0x00687188: xori $v0, $v0, 1
    return;                                                     // 0x0068718c: jr $ra
    v0 = ((unsigned)v0 < (unsigned)1) ? 1 : 0;                  // 0x00687190: sltiu $v0, $v0, 1
}