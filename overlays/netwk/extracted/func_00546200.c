void func_00546200() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00546200: addiu $sp, $sp, -0x10
    a2 = 0;                                                     // 0x00546204: move $a2, $zero
    goto label_0x54623c;                                        // 0x00546208: b 0x54623c
    *(uint64_t*)(sp) = ra;                                      // 0x0054620c: sd $ra, 0($sp)
label_0x546210:
    v0 = v0 + a2;                                               // 0x00546210: addu $v0, $v0, $a2
    v0 = v0 << 4;                                               // 0x00546214: sll $v0, $v0, 4
    v1 = a0 + v0;                                               // 0x00546218: addu $v1, $a0, $v0
    v0 = *(int8_t*)(v1);                                        // 0x0054621c: lb $v0, 0($v1)
    if (v0 != 0) goto label_0x546238;                           // 0x00546220: bnez $v0, 0x546238
    /* nop */                                                   // 0x00546224: nop 
    func_0010ac68();  // 10ac68                                 // 0x00546228: jal 0x10ac68
    a0 = v1;                                                    // 0x0054622c: move $a0, $v1
    goto label_0x54624c;                                        // 0x00546230: b 0x54624c
    v0 = 0;                                                     // 0x00546234: move $v0, $zero
label_0x546238:
    a2 = a2 + 1;                                                // 0x00546238: addiu $a2, $a2, 1
label_0x54623c:
    v0 = (a2 < 0x1e) ? 1 : 0;                                   // 0x0054623c: slti $v0, $a2, 0x1e
    if (v0 != 0) goto label_0x546210;                           // 0x00546240: bnez $v0, 0x546210
    v0 = a2 << 1;                                               // 0x00546244: sll $v0, $a2, 1
    v0 = 1;                                                     // 0x00546248: addiu $v0, $zero, 1
label_0x54624c:
    ra = *(int64_t*)(sp);                                       // 0x0054624c: ld $ra, 0($sp)
    return;                                                     // 0x00546250: jr $ra
    sp = sp + 0x10;                                             // 0x00546254: addiu $sp, $sp, 0x10
}