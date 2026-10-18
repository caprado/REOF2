/** @category game/state @status complete @author caprado */
void func_00595320() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00595320: addiu $sp, $sp, -0x10
    at = 0x3b << 16;                                            // 0x00595324: lui $at, 0x3b
    *(uint64_t*)(sp) = ra;                                      // 0x00595328: sd $ra, 0($sp)
    a1 = 0xff;                                                  // 0x0059532c: addiu $a1, $zero, 0xff
    v1 = g_003b31d5;  // Global at 0x003b31d5                   // 0x00595330: lbu $v1, 0x31d5($at)
    if (v1 == a1) goto label_0x59537c;                          // 0x00595334: beq $v1, $a1, 0x59537c
    /* nop */                                                   // 0x00595338: nop 
    v0 = v1 << 4;                                               // 0x0059533c: sll $v0, $v1, 4
    at = 0x3b << 16;                                            // 0x00595340: lui $at, 0x3b
    a0 = v0 + v1;                                               // 0x00595344: addu $a0, $v0, $v1
    g_003b31f5 = 0;  // Global at 0x003b31f5                    // 0x00595348: sb $zero, 0x31f5($at)
    v1 = a0 << 2;                                               // 0x0059534c: sll $v1, $a0, 2
    v0 = 0x3b << 16;                                            // 0x00595350: lui $v0, 0x3b
    v1 = v1 - a0;                                               // 0x00595354: subu $v1, $v1, $a0
    v0 = 0x003b3200;  // v0 + 0x3200                            // 0x00595358: addiu $v0, $v0, 0x3200
    v1 = v1 << 3;                                               // 0x0059535c: sll $v1, $v1, 3
    at = 0x3b << 16;                                            // 0x00595360: lui $at, 0x3b
    v0 = v0 + v1;                                               // 0x00595364: addu $v0, $v0, $v1
    *(uint8_t*)(v0) = 0;                                        // 0x00595368: sb $zero, 0($v0)
    g_003b31d5 = a1;  // Global at 0x003b31d5                   // 0x0059536c: sb $a1, 0x31d5($at)
    at = 0x3b << 16;                                            // 0x00595370: lui $at, 0x3b
    func_00594f00();  // 594f00                                 // 0x00595374: jal 0x594f00
    g_003b31d6 = 0;  // Global at 0x003b31d6                    // 0x00595378: sh $zero, 0x31d6($at)
label_0x59537c:
    ra = *(int64_t*)(sp);                                       // 0x0059537c: ld $ra, 0($sp)
    return;                                                     // 0x00595380: jr $ra
    sp = sp + 0x10;                                             // 0x00595384: addiu $sp, $sp, 0x10
}