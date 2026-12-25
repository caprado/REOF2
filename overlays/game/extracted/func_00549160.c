/** @category game/entity @status complete @author caprado */
void func_00549160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = *(int32_t*)((a0) + 8);                                 // 0x00549160: lw $a3, 8($a0)
    v1 = *(int32_t*)((a3) + 0x28);                              // 0x00549164: lw $v1, 0x28($a3)
    if (v1 == 0) goto label_0x549178;                           // 0x00549168: beqz $v1, 0x549178
    a2 = 0;                                                     // 0x0054916c: move $a2, $zero
    a2 = a3;                                                    // 0x00549170: move $a2, $a3
    a3 = v1;                                                    // 0x00549174: move $a3, $v1
label_0x549178:
    v1 = *(uint8_t*)((a0) + 0x1b);                              // 0x00549178: lbu $v1, 0x1b($a0)
    a1 = 0xff;                                                  // 0x0054917c: addiu $a1, $zero, 0xff
    *(uint8_t*)((a3) + 0x116) = v1;                             // 0x00549180: sb $v1, 0x116($a3)
    a0 = 0xff;                                                  // 0x00549184: daddiu $a0, $zero, 0xff
    *(uint8_t*)((a3) + 0x117) = a1;                             // 0x00549188: sb $a1, 0x117($a3)
    *(uint8_t*)((a3) + 0x118) = a1;                             // 0x0054918c: sb $a1, 0x118($a3)
    *(uint8_t*)((a3) + 0x119) = a1;                             // 0x00549190: sb $a1, 0x119($a3)
    if (a2 == 0) goto label_0x5491b4;                           // 0x00549194: beqz $a2, 0x5491b4
    *(uint8_t*)((a3) + 0x11a) = a1;                             // 0x00549198: sb $a1, 0x11a($a3)
    v1 = *(uint8_t*)((a3) + 0x116);                             // 0x0054919c: lbu $v1, 0x116($a3)
    *(uint8_t*)((a2) + 0x116) = v1;                             // 0x005491a0: sb $v1, 0x116($a2)
    *(uint8_t*)((a2) + 0x117) = a1;                             // 0x005491a4: sb $a1, 0x117($a2)
    *(uint8_t*)((a2) + 0x118) = a0;                             // 0x005491a8: sb $a0, 0x118($a2)
    *(uint8_t*)((a2) + 0x119) = a0;                             // 0x005491ac: sb $a0, 0x119($a2)
    *(uint8_t*)((a2) + 0x11a) = a0;                             // 0x005491b0: sb $a0, 0x11a($a2)
label_0x5491b4:
    return;                                                     // 0x005491b4: jr $ra
}