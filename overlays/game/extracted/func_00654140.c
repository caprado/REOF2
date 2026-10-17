void func_00654140() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = *(uint8_t*)((a0) + 5);                                 // 0x00654140: lbu $a0, 5($a0)
    v1 = 2;                                                     // 0x00654144: addiu $v1, $zero, 2
    a1 = g_0024afac;  // Global at 0x0024afac (gp-0x6144)       // 0x00654148: lw $a1, -0x6144($gp)
    if (a0 == v1) goto label_0x6541a8;                          // 0x0065414c: beq $a0, $v1, 0x6541a8
    v0 = 0;                                                     // 0x00654150: move $v0, $zero
    goto label_0x6541b0;                                        // 0x00654154: b 0x6541b0
    /* nop */                                                   // 0x00654158: nop 
label_0x65415c:
    v1 = *(int8_t*)(a1);                                        // 0x0065415c: lb $v1, 0($a1)
    if (v1 == 0) goto label_0x6541a4;                           // 0x00654160: beqz $v1, 0x6541a4
    /* nop */                                                   // 0x00654164: nop 
    a0 = *(uint8_t*)((a1) + 3);                                 // 0x00654168: lbu $a0, 3($a1)
    v1 = 0x3f;                                                  // 0x0065416c: addiu $v1, $zero, 0x3f
    if (a0 != v1) goto label_0x6541a4;                          // 0x00654170: bne $a0, $v1, 0x6541a4
    /* nop */                                                   // 0x00654174: nop 
    a0 = *(int8_t*)((a1) + 1);                                  // 0x00654178: lb $a0, 1($a1)
    v1 = 1;                                                     // 0x0065417c: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x6541a4;                          // 0x00654180: bne $a0, $v1, 0x6541a4
    /* nop */                                                   // 0x00654184: nop 
    a0 = *(uint8_t*)((a1) + 8);                                 // 0x00654188: lbu $a0, 8($a1)
    v1 = 2;                                                     // 0x0065418c: addiu $v1, $zero, 2
    if (a0 != v1) goto label_0x6541a4;                          // 0x00654190: bne $a0, $v1, 0x6541a4
    /* nop */                                                   // 0x00654194: nop 
    v0 = v0 + 1;                                                // 0x00654198: addiu $v0, $v0, 1
    v0 = (int64_t)v0 << 0x38;                                   // 0x0065419c: dsll32 $v0, $v0, 0x18
    v0 = (int64_t)v0 >> 0x38;                                   // 0x006541a0: dsra32 $v0, $v0, 0x18
label_0x6541a4:
    a1 = *(int32_t*)((a1) + 0x1c);                              // 0x006541a4: lw $a1, 0x1c($a1)
label_0x6541a8:
    if (a1 != 0) goto label_0x65415c;                           // 0x006541a8: bnez $a1, 0x65415c
    /* nop */                                                   // 0x006541ac: nop 
label_0x6541b0:
    return;                                                     // 0x006541b0: jr $ra
}