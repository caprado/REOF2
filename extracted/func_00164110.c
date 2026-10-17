void func_00164110() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00164110: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00164114: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00164118: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0016411c: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x00164120: move $s1, $a1
    if (a2 != 0) goto label_0x164140;                           // 0x00164124: bnez $a2, 0x164140
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00164128: sd $ra, 0x10($sp)
    func_00130280();  // 130280                                 // 0x0016412c: jal 0x130280
    /* nop */                                                   // 0x00164130: nop 
    goto label_0x16419c;                                        // 0x00164134: b 0x16419c
    s0 = *(int64_t*)(sp);                                       // 0x00164138: ld $s0, 0($sp)
    /* nop */                                                   // 0x0016413c: nop 
label_0x164140:
    v0 = 1;                                                     // 0x00164140: addiu $v0, $zero, 1
    if (a2 != v0) { v0 = 2; goto label_0x164168; }              // 0x00164144: bnel $a2, $v0, 0x164168
    /* (delay slot executed only when the branch above is taken) */  // 0x00164148: addiu $v0, $zero, 2
    func_001302c8();  // 1302c8                                 // 0x0016414c: jal 0x1302c8
    /* nop */                                                   // 0x00164150: nop 
    a0 = s0;                                                    // 0x00164154: move $a0, $s0
    func_00130280();  // 130280                                 // 0x00164158: jal 0x130280
    a1 = v0 + s1;                                               // 0x0016415c: addu $a1, $v0, $s1
    goto label_0x16419c;                                        // 0x00164160: b 0x16419c
    s0 = *(int64_t*)(sp);                                       // 0x00164164: ld $s0, 0($sp)
label_0x164168:
    if (a2 != v0) { s0 = *(int64_t*)(sp); goto label_0x16419c; }  // 0x00164168: bnel $a2, $v0, 0x16419c
    /* (delay slot executed only when the branch above is taken) */  // 0x0016416c: ld $s0, 0($sp)
    func_00130b00();  // 130b00                                 // 0x00164170: jal 0x130b00
    /* nop */                                                   // 0x00164174: nop 
    a0 = s0;                                                    // 0x00164178: move $a0, $s0
    a1 = v0 + 0x7ff;                                            // 0x0016417c: addiu $a1, $v0, 0x7ff
    v0 = v0 + 0xffe;                                            // 0x00164180: addiu $v0, $v0, 0xffe
    v1 = (a1 < 0) ? 1 : 0;                                      // 0x00164184: slti $v1, $a1, 0
    if (v1 != 0) a1 = v0;                                       // 0x00164188: movn $a1, $v0, $v1
    a1 = a1 >> 0xb;                                             // 0x0016418c: sra $a1, $a1, 0xb
    func_00130280();  // 130280                                 // 0x00164190: jal 0x130280
    a1 = a1 + s1;                                               // 0x00164194: addu $a1, $a1, $s1
    s0 = *(int64_t*)(sp);                                       // 0x00164198: ld $s0, 0($sp)
label_0x16419c:
    v0 = 0;                                                     // 0x0016419c: move $v0, $zero
    s1 = *(int64_t*)((sp) + 8);                                 // 0x001641a0: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001641a4: ld $ra, 0x10($sp)
    return;                                                     // 0x001641a8: jr $ra
    sp = sp + 0x20;                                             // 0x001641ac: addiu $sp, $sp, 0x20
}