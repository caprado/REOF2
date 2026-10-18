/** @category game/entity @status complete @author caprado */
void func_005a57a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v1 = (int64_t)a1 << 0x38;                                   // 0x005a57a0: dsll32 $v1, $a1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005a57a4: dsra32 $v1, $v1, 0x18
    a1 = v1 & 0xf;                                              // 0x005a57a8: andi $a1, $v1, 0xf
    v1 = v1 & 0xf0;                                             // 0x005a57ac: andi $v1, $v1, 0xf0
    a2 = (int64_t)a1 << 0x38;                                   // 0x005a57b0: dsll32 $a2, $a1, 0x18
    v1 = v1 >> 4;                                               // 0x005a57b4: sra $v1, $v1, 4
    a2 = (int64_t)a2 >> 0x38;                                   // 0x005a57b8: dsra32 $a2, $a2, 0x18
    a1 = (int64_t)v1 << 0x38;                                   // 0x005a57bc: dsll32 $a1, $v1, 0x18
    v1 = *(int8_t*)((a0) + 0x1f1);                              // 0x005a57c0: lb $v1, 0x1f1($a0)
    a1 = (int64_t)a1 >> 0x38;                                   // 0x005a57c4: dsra32 $a1, $a1, 0x18
    v1 = v1 | a2;                                               // 0x005a57c8: or $v1, $v1, $a2
    *(uint8_t*)((a0) + 0x1f1) = v1;                             // 0x005a57cc: sb $v1, 0x1f1($a0)
    v1 = *(int8_t*)((a0) + 0x211);                              // 0x005a57d0: lb $v1, 0x211($a0)
    v1 = v1 | a1;                                               // 0x005a57d4: or $v1, $v1, $a1
    return;                                                     // 0x005a57d8: jr $ra
    *(uint8_t*)((a0) + 0x211) = v1;                             // 0x005a57dc: sb $v1, 0x211($a0)
}